#pragma once

#include <Arduino.h>

#include "../Matrix/Matrix.h"
#include "../Debounce/Debounce.h"

template <typename Board>
class MKKeyboard
{
public:

    void Begin();

    void Update();

private:

    MKMatrix<Board> Matrix;
    MKDebounce<Board> Debounce;

};

template <typename Board>
void MKKeyboard<Board>::Begin()
{
    Matrix.Begin();
    Debounce.Begin();
}

template <typename Board>
void MKKeyboard<Board>::Update()
{
    
    MKKeyEvent matrixEvent;
    MKKeyEvent keyboardEvent;
    
    if (Matrix.Scan(matrixEvent))
    {
        // 2. Enviar evento al Debounce
        Debounce.ProcessRawEvent(matrixEvent);
    }

    // 3. Revisar si existe un evento confirmado
    if (!Debounce.Update(keyboardEvent))
    {
        return;
    }
    
    // 4. Mostrar evento confirmado
    Serial.print("Estado: ");
    
    //if (keyboardEvent.State == MKKeyState::Pressed)
    //{
        //Serial.print("Pressed");
    //}
    //else
    //{
        //Serial.print("Released");
    //}
    if (keyboardEvent.State == MKKeyState::Pressed)
    {
        Serial.print("Pressed");
    }
    else if (keyboardEvent.State == MKKeyState::Released)
    {
        Serial.print("Released");
    }
    else
    {
        Serial.print("None");
    }


    Serial.print("  Fila: ");
    Serial.print(keyboardEvent.Row);

    Serial.print("  Columna: ");
    Serial.print(keyboardEvent.Col);

    Serial.print("  Codigo: ");
    Serial.println((uint16_t)keyboardEvent.Key);

}