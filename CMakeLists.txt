# Copyright (C) 2026 Lubos Dolezel
#
# iTerm 0.11 (the original iTerm). The sources of the iTerm framework and of the application are linked into one
# executable; the framework's resources live in the application bundle, which is where [NSBundle bundleForClass:]
# finds them then.
project(iTerm)

add_compile_options(
	-nostdinc
	-fobjc-exceptions
	-Wno-deprecated-declarations
	-Wno-error=incompatible-pointer-types
	-Wno-error=int-conversion
	-Wno-error=implicit-function-declaration
	-Wno-error=incompatible-function-pointer-types
)

include_directories(
	${CMAKE_CURRENT_SOURCE_DIR}/Headers
	${CMAKE_CURRENT_SOURCE_DIR}/Headers/iTerm
	${CMAKE_CURRENT_SOURCE_DIR}
	${CMAKE_CURRENT_SOURCE_DIR}/PSMTabBarControl/source
)

add_darling_executable(iTerm
	PseudoTerminal.m PTYScrollView.m PTYTextView.m PTYTask.m VT100Screen.m VT100Terminal.m iTermController.m
	NSStringITerm.m PreferencePanel.m PTYSession.m PTYTabView.m PTYWindow.m FindPanelWindowController.m
	PTToolbarController.m ITAddressBookMgr.m ITViewLocalizer.m ITConfigPanelController.m iTermKeyBindingMgr.m
	iTermProfileWindowController.m iTermDisplayProfileMgr.m iTermTerminalProfileMgr.m Tree.m iTermBookmarkController.m
	PSMTabBarControl/source/PSMAquaTabStyle.m PSMTabBarControl/source/PSMMetalTabStyle.m
	PSMTabBarControl/source/PSMOverflowPopUpButton.m PSMTabBarControl/source/PSMProgressIndicator.m
	PSMTabBarControl/source/PSMRolloverButton.m PSMTabBarControl/source/PSMTabBarCell.m
	PSMTabBarControl/source/PSMTabBarControl.m PSMTabBarControl/source/NSBezierPath_AMShading.m
	PSMTabBarControl/source/PSMTabDragAssistant.m PSMTabBarControl/source/PSMUnifiedTabStyle.m
	PSMTabBarControl/source/PSMAdiumTabStyle.m PSMTabBarControl/source/PSMTabDragWindow.m
	main.m iTermApplicationDelegate.m iTermApplication.m
)

target_link_libraries(iTerm AppKit Foundation Carbon ncurses objc)

set(iTerm_contents "libexec/darling/Applications/Utilities/iTerm.app/Contents")

file(WRITE ${CMAKE_CURRENT_BINARY_DIR}/PkgInfo "APPL????")

install(TARGETS iTerm DESTINATION ${iTerm_contents}/MacOS)
install(FILES
		${CMAKE_CURRENT_SOURCE_DIR}/iTerm.plist
	DESTINATION ${iTerm_contents}
	RENAME Info.plist)
install(FILES ${CMAKE_CURRENT_BINARY_DIR}/PkgInfo DESTINATION ${iTerm_contents})

# Application and framework resources
install(FILES
		iTerm.icns
		Profiles.plist
		iTerm.scriptSuite
		images/iTerm.png images/addressbook.png images/close.png images/config.png images/exec.png
		images/important.png images/new.png images/newwin.png images/edit.png images/sort.png
		images/folder.png images/iTerm-Aqua.jpg
	DESTINATION ${iTerm_contents}/Resources)
file(GLOB iTerm_tab_images ${CMAKE_CURRENT_SOURCE_DIR}/PSMTabBarControl/images/*)
install(FILES ${iTerm_tab_images} DESTINATION ${iTerm_contents}/Resources)

# English: the strings, the scripting terminology, the help and the nibs compiled from the .xib files
# (tools/compile-nibs.sh; Darling has no ibtool)
install(DIRECTORY prebuilt-nibs/English.lproj DESTINATION ${iTerm_contents}/Resources)
install(DIRECTORY English.lproj DESTINATION ${iTerm_contents}/Resources
	PATTERN "*.xib" EXCLUDE)

# The localizations come with compiled nibs
foreach(lang French German Japanese Korean zh_CN zh_TW)
	install(DIRECTORY ${lang}.lproj DESTINATION ${iTerm_contents}/Resources)
endforeach()
