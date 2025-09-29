#include "Hecho.h"

Hecho::Hecho(const std::string &val) : valor(val) {}

/**
 * @brief retorna el valor de un hecho
 */
std::string Hecho::getValor() const { return valor; }
