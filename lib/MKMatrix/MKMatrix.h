#ifndef MK_MATRIX_H
#define MK_MATRIX_H

#include <Arduino.h>
#include "MKConfig.h"
#include "MKTypes.h"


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