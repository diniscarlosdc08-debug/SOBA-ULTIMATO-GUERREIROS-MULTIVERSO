#include <pspdebug.h>
#include <pspkernel.h>
#include <pspdisplay.h>
#include "game.h"

static int running = 1;
static unsigned int frames = 0;

void game_init(void)
{
    running = 1;
    frames = 0;
}

void game_update(const SceCtrlData *pad)
{
    if (pad != 0 && (pad->Buttons & PSP_CTRL_START)) {
        running = 0;
    }

    ++frames;
}

void game_draw(void)
{
    pspDebugScreenSetXY(0, 0);
    pspDebugScreenSetTextColor(0xFFFFFFFF);
    pspDebugScreenPrintf("SOBA ULTIMATO: GUERREIROS MULTIVERSO\n");
    pspDebugScreenPrintf("------------------------------------\n");
    pspDebugScreenPrintf("Primeiro prototipo PSP iniciado.\n\n");
    pspDebugScreenPrintf("Objetivo desta etapa: validar o arranque no PPSSPP.\n");
    pspDebugScreenPrintf("Frames: %u\n\n", frames);
    pspDebugScreenPrintf("Pressiona START para sair.\n");
}

int game_is_running(void)
{
    return running;
}
