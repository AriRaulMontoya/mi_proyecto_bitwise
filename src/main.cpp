#include <bitset>
#include <iostream>

#include "bit_math.h"

int main() {
    // Simulamos un registro de 8 bits del microcontrolador (puros ceros)
    uint8_t registro_led = 0b00000000;

    std::cout << "Estado inicial:    " << std::bitset<8>(registro_led) << "\n";

    // Encendemos el bit 3
    setBit(&registro_led, 3);
    std::cout << "Tras Set Bit 3:    " << std::bitset<8>(registro_led) << "\n";

    // Invertimos el bit 7
    toggleBit(&registro_led, 7);
    std::cout << "Tras Toggle Bit 7: " << std::bitset<8>(registro_led) << "\n";

    // Leemos el bit 3 para confirmar
    int estado_bit3 = readBit(registro_led, 3);
    std::cout << "El valor del bit 3 es: " << estado_bit3 << "\n";

    return 0;
}
