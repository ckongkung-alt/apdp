/* FUN_002ccba4  @ 002ccba4  (Global)
 * size=296 callers=FUN_002ccccc
 * keyword hits: menu:Alt to jump to the menu layer of a window.
 * ghidra headless, static decompilation only */


void FUN_002ccba4(void)

{
  long lVar1;
  
  lVar1 = FUN_002b854c();
  FUN_002f920c("Double-click on title bar to collapse window.");
  FUN_002f920c(
              "Click and drag on lower corner to resize window\n(double-click to auto fit window to its contents)."
              );
  FUN_002f920c("CTRL+Click on a slider or drag box to input value as text.");
  FUN_002f920c("TAB/SHIFT+TAB to cycle through keyboard editable fields.");
  if (*(char *)(lVar1 + 0xac) != '\0') {
    FUN_002f920c("CTRL+Mouse Wheel to zoom window contents.");
  }
  FUN_002f920c("While inputing text:\n");
  FUN_002c3fc4(0);
  FUN_002f920c("CTRL+Left/Right to word jump.");
  FUN_002f920c("CTRL+A or double-click to select all.");
  FUN_002f920c("CTRL+X/C/V to use clipboard cut/copy/paste.");
  FUN_002f920c("CTRL+Z,CTRL+Y to undo/redo.");
  FUN_002f920c("ESCAPE to revert.");
  FUN_002f920c("You can apply arithmetic operators +,*,/ on numerical values.\nUse +- to subtract.")
  ;
  FUN_002c4008(0);
  FUN_002f920c("With keyboard navigation enabled:");
  FUN_002c3fc4(0);
  FUN_002f920c("Arrow keys to navigate.");
  FUN_002f920c("Space to activate a widget.");
  FUN_002f920c("Return to input text into a widget.");
  FUN_002f920c("Escape to deactivate a widget, close popup, exit child window.");
  FUN_002f920c("Alt to jump to the menu layer of a window.");
  FUN_002f920c("CTRL+Tab to select a window.");
  FUN_002c4008(0);
  return;
}


