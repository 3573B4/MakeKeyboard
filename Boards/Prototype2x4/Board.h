#pragma once

#include "Config.h"
#include "Keymap.h"
#include "Layers.h"
#include "LayerControl.h"

#include "../../Core/KeyCodes/KeyCodes.h"

//==================================================
// Make Keyboard
// Board: Prototype2x4
//==================================================
//
// Este archivo representa la configuración completa
// del teclado Prototype2x4.
//
// El Core no debe conocer directamente este Board.
// main.cpp seleccionará el Board que se utilizará.
//
// Toda configuración específica de esta placa 
// debe permanecer aquí o en los archivos de 
// configuración de esta Board. 
//==================================================

struct Prototype2x4
{
    //======== Dimensiones de la matriz ==========//
    // Número de filas
    static constexpr uint8_t Rows = ROWS;
    // Número de columnas
    static constexpr uint8_t Cols = COLS;

    //================== Layers ==================//
    static constexpr uint8_t LayerCount = LAYER_COUNT;

    //================= Debounce =================//
    // Tiempo de debounce en milisegundos 
    static constexpr uint32_t DebounceTime = 5;
    
    // Pines de las filas
    static const uint8_t* GetRowPins()
    {
        return RowPins;
    }

    // Pines de las columnas
    static const uint8_t* GetColPins()
    {
        return ColPins;
    }

    // Obtener código de una tecla
    // Layer 0 / Keymap original
    static MKKeyCode GetKey(uint8_t row, uint8_t col)
    {
        return BOARD_KEYMAP[row][col];
    }

    //======== Obtener código según Layer ========// 
    static MKKeyCode GetLayerKey( 
        uint8_t layer, 
        uint8_t row, 
        uint8_t col 
    ) 
    { 
        return ::GetLayerKey(layer, row, col); 
    }

    //========= Obtener acción de Layer ==========//
    static MKLayerAction GetLayerAction(
        uint8_t row,
        uint8_t col
    )
    {
        return ::GetLayerAction(
            row,
            col
        );
    }
};