#include <agar/core.h>
#include <agar/gui.h>
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

// static void
// EditPreferences(AG_Event *event)
// {
//     AG_DEV_ConfigShow();
// }

int main(int argc, char *argv)
{
    AG_Window* win;
    AG_Menu* menu;
    AG_MenuItem* mi;

    if (AG_InitCore(NULL, 0) == -1 || AG_InitGraphics(0) == -1) {
            return (1);
    }

    /* Create an Agar window */
    win = AG_WindowNew(AG_WINDOW_MAIN);

    AG_LabelNew(win, 0, "Hello!");

    /* Create a menu */
    menu = AG_MenuNew(win, AG_MENU_HFILL);

    mi = AG_MenuNode(menu->root, ("File"), NULL);
    {
        // AG_MenuActionKb(mi,
        //     _(AGSI_IDEOGRAM AGSI_CLOSE_X AGSI_RST " Quit"),
        //     NULL,
        //     AG_KEY_Q,
        //     AG_KEYMOD_CTRL,
        //     AGWINCLOSE(win)
        // );
    }
    mi = AG_MenuNode(menu->root, ("Edit"), NULL);
    {
        // AG_MenuAction(mi,
        //     _(AGSI_IDEOGRAM AGSI_GEAR AGSI_RST " Preferences"),
        //     NULL,
        //     NULL,  // EditPreferences,
        //     NULL
        // );
    }
    mi = AG_MenuNode(menu->root, ("Help"), NULL);
    {
        // AG_MenuAction(mi,
        //     _(AGSI_IDEOGRAM AGSI_AGAR_AG AGSI_RST " About Agar GUI"),
        //     NULL,
        //     AG_About,
        //     NULL
        // );
    }

    AG_LabelNew(win, 0, "Hello, world!");
    AG_WindowSetGeometry(win, -1, -1, 320, 240);  // comment line to allow libAgar to choose optimal window geometry
    AG_WindowShow(win);
    AG_EventLoop();

    return (0);
}
