#include "BaseConocimiento.h"
#include <iostream>

int main() {
    BaseConocimiento bc;

    bc.addHecho(Hecho("Sun is behind the clouds"));
    bc.addHecho(Hecho("Air is very heavy"));
    bc.addHecho(Hecho("Air is very cool"));

    // R3
    bc.addRegla(Regla({"Air is very heavy"}, "There is humidity in the air"));
    // R2
    bc.addRegla(Regla({"Sun is behind the clouds", "Air is very cool"},
                      "We suspect temperature is less than 20"));
    // R1
    bc.addRegla(Regla({"We suspect temperature is less than 20",
                       "There is humidity in the air"},
                      "There are chances of rain"));

    std::cout << "Hechos iniciales:\n";
    bc.imprimirHechos();

    std::cout << "\nRealizando forward chaining\n";
    bc.realizarInferencia();

    std::cout << "\nHechos finales:\n";
    bc.imprimirHechos();

    return 0;
}
