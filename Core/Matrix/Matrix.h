#pragma once

#include <Arduino.h>

#include "../Keymap/Keymap.h"
#include "../Types/Types.h"

//==================================================
// Make Keyboard
// Matrix
//==================================================
//
// Matrix no conoce ningún Board específico.
//
// El Board se recibe mediante template.
//==================================================

template <typename Board>
class MKMatrix
{
public:

    void Begin();

    bool Scan(MKKeyEvent& event);

private:

    bool LastState[Board::Rows][Board::Cols];

    void SelectRow(uint8_t row);

    void UnselectRows();
};


//==================================================
// Begin
//==================================================

template <typename Board>
void MKMatrix<Board>::Begin()
{
    // Configurar filas
    for (uint8_t row = 0; row < Board::Rows; row++)
    {
        pinMode(Board::GetRowPins()[row], OUTPUT);

        digitalWrite(Board::GetRowPins()[row], HIGH);
    }


    // Configurar columnas
    for (uint8_t col = 0; col < Board::Cols; col++)
    {
        pinMode(Board::GetColPins()[col], INPUT_PULLUP);
    }


    // Inicializar matriz
    for (uint8_t row = 0; row < Board::Rows; row++)
    {
        for (uint8_t col = 0; col < Board::Cols; col++)
        {
            LastState[row][col] = false;
        }
    }
}


//==================================================
// Scan
//==================================================

template <typename Board>
bool MKMatrix<Board>::Scan(MKKeyEvent& event)
{
    for (uint8_t row = 0; row < Board::Rows; row++)
    {
        UnselectRows();

        SelectRow(row);

        delayMicroseconds(5);


        for (uint8_t col = 0; col < Board::Cols; col++)
        {
            bool currentState = (digitalRead(Board::GetColPins()[col]) == LOW);
            bool previousState = LastState[row][col];

            if (currentState != previousState)
            {
                LastState[row][col] = currentState;

                event.State = MKKeyState::Pressed;
                event.Row = row;
                event.Col = col;
                event.Key = MKKeymap<Board>::GetKey(row, col);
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


//==================================================
// SelectRow
//==================================================

template <typename Board>
void MKMatrix<Board>::SelectRow(uint8_t row)
{
    digitalWrite(Board::GetRowPins()[row], LOW);
}


//==================================================
// UnselectRows
//==================================================

template <typename Board>
void MKMatrix<Board>::UnselectRows()
{
    for (uint8_t row = 0; row < Board::Rows; row++)
    {
        digitalWrite(Board::GetRowPins()[row], HIGH);
    }
}