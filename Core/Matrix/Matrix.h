#ifndef MK_MATRIX_H
#define MK_MATRIX_H

#include <Arduino.h>
#include "../../Boards/Prototype2x4/Config.h"
#include "../Types/Types.h"

class MKMatrix
{
public:

    void Begin();

    bool Scan(MKKeyEvent& event);

private:

    bool LastState[ROWS][COLS];

    void SelectRow(uint8_t row);

    void UnselectRows();
};

#endif