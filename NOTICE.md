# Licensing notes

This repository packages the last trunk revision (r1880, 2011-12-05, version "0.11") of the original iTerm, taken from the
SourceForge `iterm` Subversion repository, for Darling. The first commit is that snapshot as fetched, without the prebuilt
Sparkle.framework and Growl.framework binaries; later commits are our changes.

The project's license is the GNU General Public License, version 2 or (at your option) any later version (`LICENSE`).
Almost every iTerm source file carries that notice. What follows lists the parts that carry something else, or nothing.

## PSMTabBarControl (`PSMTabBarControl/`)

The tab bar control by John Pannell, Positive Spin Media. The files here carry only copyright notices ("Copyright 2005
Positive Spin Media. All rights reserved."; some files name other authors, see below). The public upstream distribution of
the control, https://github.com/dorianj/PSMTabBarControl, states in its README that the package "was originally created by
Positive Spin Media, and is BSD licensed" and gives the license text reproduced here:

```
Copyright (c) 2005, Positive Spin Media. All rights reserved.
Redistribution and use in source and binary forms, with or without modification, are permitted provided that the following conditions are met:
- Redistributions of source code must retain the above copyright notice, this list of conditions and the following disclaimer.
- Redistributions in binary form must reproduce the above copyright notice, this list of conditions and the following disclaimer in the documentation and/or other materials provided with the distribution.
- Neither the name of Positive Spin Media nor the names of its contributors may be used to endorse or promote products derived from this software without specific prior written permission.
THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
```

(That is the 3-clause BSD license; it is compatible with the GPL.) The same upstream package contains the files in this tree
that name other authors, `NSBezierPath_AMShading.{h,m}` (Andreas Mayer, 2005) and `PSMAdiumTabStyle.{h,m}` (Kent
Sutherland, 2006), with the same plain copyright notices and no separate license text. We rely on the package-level
statement for them.

## `CGSInternal/`

Headers for the CoreGraphics Services private API, Copyright (C) 2007-2008 Alacatia Labs, under the zlib license (the
notice at the top of each header). Compatible with the GPL. The iTerm 0.11 sources do not use it (the changelog says it was
removed because it no longer compiled on macOS 10.7); it is kept as part of the snapshot and is not built.

## `Fonts/` (FreeMono)

FreeMono, FreeMonoBold, FreeMonoOblique, FreeMonoBoldOblique (GNU FreeFont, 2002, Copyright Free Software Foundation).
The fonts state: "The use of this font is granted subject to GNU General Public License", without a version. Not built into
or installed by this package.

## Files without a license header

These are part of the iTerm trunk and are distributed by it under the project's license, but carry no notice of their own:

- `iTermBookmarkController.h`, `iTermBookmarkController.m` (an Xcode template header, "Created by Tianming Yang 10/11/06")
- `main.m` (a three-line main; its header names Kiichi Kusama, 2001, "JTerminal")
- `Makefile`, `applyLocalization.sh`, `updateVersion.py` (build helper scripts)

Images (`images/`, `iTerm.icns`) and the help pages have no notices either and are taken to be project artwork under the
project's license.

## UNRESOLVED: `Headers/iTerm/charmaps.h`

The file's only notice is the comment "straight from linux/drivers/char/consolemap.c, GNU GPL:ed". It is a table of the
Unicode code points for the VT100 line-drawing character set. The Linux kernel is licensed under GPL-2.0 only; the version
of that file at the time, and whether the table is copyrightable at all (it is the standard DEC Special Graphics to Unicode
correspondence), have not been established. If that file is GPL-2.0-only it is not compatible with distributing this package
under GPL-2.0-or-later or alongside GPL-3.0 code. This needs a decision by the maintainers before this package is shipped;
the table could be regenerated from the public DEC / Unicode correspondence.

## Removed

Sparkle (MIT) and Growl (BSD) were bundled as prebuilt frameworks in the original tree. Both are removed, together with
the code that used them.
