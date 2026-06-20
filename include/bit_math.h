#ifndef BIT_MATH_H
#define BIT_MATH_H

#include <stdint.h>

// Pone un bit específico en 1 (OR)
inline void setBit(uint8_t* reg, uint8_t bit) { *reg |= (1 << bit); }

// Pone un bit específico en 0 (AND con negación)
inline void clearBit(uint8_t* reg, uint8_t bit) { *reg &= ~(1 << bit); }

// Invierte el estado de un bit (XOR)
inline void toggleBit(uint8_t* reg, uint8_t bit) { *reg ^= (1 << bit); }

// Lee el estado de un bit y retorna 1 o 0
inline uint8_t readBit(uint8_t reg, uint8_t bit) { return (reg >> bit) & 1; }

#endif