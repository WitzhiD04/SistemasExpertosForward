#include "BaseConocimiento.h"
#include <iostream>

/**
 * @brief agrega hecho a la base de conocimiento
 * @param hecho el hecho a agregar
 */
void BaseConocimiento::addHecho(const Hecho &hecho) {
    for (const Hecho &h : bdHechos) {
        if (h.getValor() == hecho.getValor())
            return;
    }
    bdHechos.push_back(hecho);
}

/**
 * @brief agrega regla a la base de conocimiento
 * @param regla la regla a agregar
 */
void BaseConocimiento::addRegla(const Regla &regla) {
    bdReglas.push_back(regla);
}

/**
 * @brief verifica si dado hecho ya se encuentra en la base de hechos
 * @param valor el hecho a buscar su presencia
 * @return verdadero si ha sido encontrado, falso si no
 */
bool BaseConocimiento::isHechoPresente(const std::string &valor) {
    for (const Hecho &h : bdHechos)
        if (h.getValor() == valor)
            return true;
    return false;
}

/**
 * @brief imprime todos los hechos en la base de conocimiento
 */
void BaseConocimiento::imprimirHechos() {
    for (const Hecho &h : bdHechos)
        std::cout << "- " << h.getValor() << "\n";
}

void BaseConocimiento::realizarInferencia() {
    bool restanHechos = true;
    while (restanHechos) {
        restanHechos = false;
        for (const Regla &r : bdReglas) {
            std::vector<std::string> vCondiciones = r.getCondiciones();
            bool hechoEncontrado = true;
            for (const std::string &c : vCondiciones) {
                if (!isHechoPresente(c)) {
                    hechoEncontrado = false;
                    break;
                }
            }
            if (hechoEncontrado && !isHechoPresente(r.getConsecuencia())) {
                std::cout << "Consecuencia encontrada: " << r.getConsecuencia()
                          << "\n";
                addHecho(Hecho(r.getConsecuencia()));
                restanHechos = true;
            }
        }
    }
}
