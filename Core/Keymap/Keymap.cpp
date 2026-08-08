#include "Keymap.h"

void MKKeymap::Begin()
{
    // Por ahora no hace nada.
}

MKKeyCode MKKeymap::GetKey(uint8_t row, uint8_t col)
{
    if (row >= ROWS)
        return MKKeyCode::MK_KEY_NONE;

    if (col >= COLS)
        return MKKeyCode::MK_KEY_NONE;

    return BOARD_KEYMAP[row][col];
}