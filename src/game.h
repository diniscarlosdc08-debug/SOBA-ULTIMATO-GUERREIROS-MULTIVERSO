#ifndef SOBA_GAME_H
#define SOBA_GAME_H

#include <pspctrl.h>

void game_init(void);
void game_update(const SceCtrlData *pad);
void game_draw(void);
int game_is_running(void);

#endif
