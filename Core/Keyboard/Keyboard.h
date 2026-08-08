#pragma once

#include <Arduino.h>

#include "../Matrix/Matrix.h"

template <typename Board>
class MKKeyboard
{
public:

    void Begin();

    void Update();

private:

    MKMatrix<Board> Matrix;
};

template <typename Board>
void MKKeyboard<Board>::Begin()
{
    Matrix.Begin();
}

template <typename Board>
void MKKeyboard<Board>::Update()
{
    
    MKKeyEvent event;
    
    if (!Matrix.Scan(event))
        return;
    
    Serial.print("Estado: ");
    
    if (event.State == MKKeyState::Pressed)
    {
        Serial.print("Pressed");
    }
    else
    {
        Serial.print("Released");
    }

    Serial.print("  Fila: ");
    Serial.print(event.Row);

    Serial.print("  Columna: ");
    Serial.print(event.Col);

    Serial.print("  Codigo: ");
    Serial.println((uint16_t)event.Key);

}