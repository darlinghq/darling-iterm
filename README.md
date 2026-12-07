# darling-iterm

The original iTerm (version 0.11, SourceForge `iterm` trunk r1880 of 2011-12-05), packaged for
[Darling](https://github.com/darlinghq/darling) as `iTerm.app`.

- The first commit is the snapshot as fetched; the following commits are our changes: 64-bit index fixes, `NSMenuItem`
  is a class, removal of Sparkle and Growl, a `CGFloat` fix in the tab bar shading, the compiled nibs, a CMake build.
- The sources are built into one executable (the original had an `iTerm.framework` and a small application on top of it);
  the resources are in the application bundle. The CMake file is meant to be used by the Darling tree
  (`add_darling_executable`), which adds this repository as `src/external/iterm`.
- Darling has no `ibtool`: the English `.xib` files are compiled on macOS with `tools/compile-nibs.sh`; the results are in
  `prebuilt-nibs/` and are what the build installs.
- The localizations (French, German, Japanese, Korean, Chinese) are the compiled nibs of the original tree.
- License: GPL-2.0-or-later (`LICENSE`). Read `NOTICE.md`: it lists the parts that carry another license or none, and one
  open question.
