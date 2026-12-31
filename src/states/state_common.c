#include <genesis.h>

#include "states/state_common.h"

void state_set_text_palette(void)
{
    static const u16 textWhite = RGB3_3_3_TO_VDPCOLOR(7, 7, 7);

    PAL_setColors(PAL0 * 16 + 15, &textWhite, 1, CPU);
}
