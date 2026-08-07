#include "MKKeymap.h"

const MKKeyCode MKKeymap::KeyMap[ROWS][COLS] =
{
    {
        MKKeyCode::MK_KEY_NUM_1,
        MKKeyCode::MK_KEY_NUM_2,
        MKKeyCode::MK_KEY_NUM_3,
        MKKeyCode::MK_KEY_NUM_4
    },

    {
        MKKeyCode::MK_KEY_NUM_5,
        MKKeyCode::MK_KEY_NUM_6,
        MKKeyCode::MK_KEY_NUM_7,
        MKKeyCode::MK_KEY_NUM_8
    }
};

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

    return KeyMap[row][col];
}