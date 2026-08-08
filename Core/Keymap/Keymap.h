#pragma once

#include <Arduino.h>

#include "../KeyCodes/KeyCodes.h"

template <typename Board>
class MKKeymap
{
public:

    //static void Begin();

    static MKKeyCode GetKey(uint8_t row, uint8_t col)
    {
        if (row >= Board::Rows)
            return MKKeyCode::MK_KEY_NONE;

        if (col >= Board::Cols)
            return MKKeyCode::MK_KEY_NONE;

        return Board::GetKey(row, col);
    }

};