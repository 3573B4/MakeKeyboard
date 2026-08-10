#pragma once

#include <Arduino.h>

#include "../Types/Types.h"

//==================================================
// Make Keyboard
// Debounce
//==================================================
//
// Matrix detecta cambios eléctricos.
//
// Debounce determina cuándo esos cambios son
// suficientemente estables para considerarlos
// eventos reales de teclado.
//
// El debounce funciona de manera independiente
// para cada tecla de la matriz.
// 
// El tiempo de debounce es proporcionado por 
// la Board mediante: 
// 
//      Board::DebounceTime 
// 
// De esta manera Core no conoce ningún valor 
// específico de una Board.
//==================================================

template <typename Board>
class MKDebounce
{
public:

    void Begin();

    void ProcessRawEvent(
        const MKKeyEvent& event
    );

    bool Update(
        MKKeyEvent& event
    );


private:

    bool StableState[Board::Rows][Board::Cols];
    bool PendingState[Board::Rows][Board::Cols];
    bool Pending[Board::Rows][Board::Cols];
    uint32_t PendingTime[Board::Rows][Board::Cols];
    MKKeyEvent PendingEvent[Board::Rows][Board::Cols];
};


//==================================================
// Begin
//==================================================
template <typename Board>
void MKDebounce<Board>::Begin()
{
    for (uint8_t row = 0; row < Board::Rows; row++)
    {
        for (uint8_t col = 0; col < Board::Cols; col++)
        {
            StableState[row][col] = false;
            PendingState[row][col] = false;
            Pending[row][col] = false;
            PendingTime[row][col] = 0;
            PendingEvent[row][col].State =
                            MKKeyState::None;
            PendingEvent[row][col].Row = row;
            PendingEvent[row][col].Col = col;
            PendingEvent[row][col].Key = 
                            MKKeyCode::MK_KEY_NONE;
            PendingEvent[row][col].Time = 0;
        }
    }
}


//==================================================
// ProcessRawEvent
//==================================================
template <typename Board>
void MKDebounce<Board>::ProcessRawEvent(
    const MKKeyEvent& event
)
{
    if (event.Row >= Board::Rows)
        return;

    if (event.Col >= Board::Cols)
        return;

    uint8_t row = event.Row;
    uint8_t col = event.Col;

    bool newState =
        (event.State == MKKeyState::Pressed);

    // Si el estado ya es estable, no necesitamos
    // mantener un evento pendiente.
    if (newState == StableState[row][col])
    {
        Pending[row][col] = false;

        return;
    }

    // Guardar evento completo.
    PendingEvent[row][col] = event;

    // Guardar estado candidato.
    PendingState[row][col] = newState;

    // Marcar como pendiente.
    Pending[row][col] = true;

    // Reiniciar contador de debounce.
    PendingTime[row][col] = millis();
}


//==================================================
// Update
//==================================================

template <typename Board>
bool MKDebounce<Board>::Update(
    MKKeyEvent& event
)
{
    uint32_t currentTime = millis();

    for (uint8_t row = 0; row < Board::Rows; row++)
    {
        for (uint8_t col = 0; col < Board::Cols; col++)
        {
            if (!Pending[row][col])
                continue;

            //==================================================
            // ¿Ya pasó el tiempo de debounce?
            //==================================================
            if ((uint32_t)(
                    currentTime - PendingTime[row][col]
                ) < Board::DebounceTime)
            {
                continue;
            }

            //==================================================
            // Confirmar estado
            //==================================================
            StableState[row][col] = PendingState[row][col];
            Pending[row][col] = false;

            //==================================================
            // Recuperar evento original
            //==================================================
            event = PendingEvent[row][col];
            // Actualizar tiempo de confirmación.
            event.Time = currentTime;

            return true;
        }
    }

    return false;
}