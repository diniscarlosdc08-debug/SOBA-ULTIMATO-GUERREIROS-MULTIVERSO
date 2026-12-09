#include <pspkernel.h>
#include <pspdebug.h>
#include <pspctrl.h>
#include "game.h"

PSP_MODULE_INFO("SobaUltimato", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER | THREAD_ATTR_VFPU);

int main(void)
{
    pspDebugScreenInit();
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    game_init();

    while (game_is_running()) {
        SceCtrlData pad;
        sceCtrlReadBufferPositive(&pad, 1);

        game_update(&pad);
        game_draw();

        sceDisplayWaitVblankStart();
    }

    sceKernelExitGame();
    return 0;
}
