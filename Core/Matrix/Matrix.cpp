#include "Matrix.h"

#include "../../Boards/Prototype2x4/Config.h"
#include "../Keymap/Keymap.h"

void MKMatrix::Begin()
{
    // Configurar filas
    for (uint8_t row = 0; row < ROWS; row++)
    {
        pinMode(RowPins[row], OUTPUT);
        digitalWrite(RowPins[row], HIGH);
    }

    // Configurar columnas
    for (uint8_t col = 0; col < COLS; col++)
    {
        pinMode(ColPins[col], INPUT_PULLUP);
    }

    //inicializar matriz en false
    for (uint8_t row = 0; row < ROWS; row++)
    {
        for (uint8_t col = 0; col < COLS; col++)
        {
            LastState[row][col] = false;
        }
    }
}

bool MKMatrix::Scan(MKKeyEvent& event)
{
    for (uint8_t row = 0; row < ROWS; row++)
    {
        UnselectRows();

        SelectRow(row);

        delayMicroseconds(5);

        for (uint8_t col = 0; col < COLS; col++)
        {
            bool currentState = (digitalRead(ColPins[col]) == LOW);
            bool previousState = LastState[row][col];
            
            if (currentState != previousState)
            {
                LastState[row][col] = currentState;

                event.State = MKKeyState::Pressed;
                event.Row = row;
                event.Col = col;
                event.Key = MKKeymap::GetKey(row, col);
                event.Time = millis();

                if (currentState)
                {
                    event.State = MKKeyState::Pressed;
                }
                else
                {
                    event.State = MKKeyState::Released;
                }

                return true;
            }
        }
    }
    return false;
}

void MKMatrix::SelectRow(uint8_t row)
{
    digitalWrite(RowPins[row], LOW);
}

void MKMatrix::UnselectRows()
{
    for (uint8_t row = 0; row < ROWS; row++)
    {
        digitalWrite(RowPins[row], HIGH);
    }
}