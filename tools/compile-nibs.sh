#!/bin/sh
# Copyright (C) 2026 Lubos Dolezel
#
# Compiles the English .xib sources into the .nib bundles kept in prebuilt-nibs/English.lproj/.
# Run on macOS with Xcode installed (ibtool); Darling has no ibtool. The compiled nibs are build output of the GPL
# sources and are checked in so that the Darling build does not need a Mac.
#
# The sources were saved by Interface Builder 3 for macOS 10.3 to 10.5. Current ibtool refuses to compile for anything
# older than 10.6 (error "Compiling for earlier than macOS 10.6 is no longer supported"), so a temporary copy of each
# xib is compiled with the document's system target, and the plug-in dependency that tracks it, raised to 10.6. Nothing
# else in the document is changed, and the .xib files in the repository stay as they were.
#
#   tools/compile-nibs.sh
set -eu
here=$(cd "$(dirname "$0")/.." && pwd)
out="$here/prebuilt-nibs/English.lproj"
tmp=$(mktemp -d /tmp/iterm-nibs.XXXXXX)
trap 'rm -rf "$tmp"' EXIT
mkdir -p "$out"
for xib in "$here"/English.lproj/*.xib; do
	name=$(basename "$xib" .xib)
	sed -e 's|<int key="IBDocument.SystemTarget">10[0-5]0</int>|<int key="IBDocument.SystemTarget">1060</int>|' \
	    -e 's|<integer value="10[0-5]0" key="NS.object.0"/>|<integer value="1060" key="NS.object.0"/>|' \
	    "$xib" > "$tmp/$name.xib"
	rm -rf "$out/$name.nib"
	xcrun ibtool --errors --warnings --notices --compile "$out/$name.nib" "$tmp/$name.xib" >/dev/null
	echo "compiled $name"
done
