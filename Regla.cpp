#include "Regla.h"
#include <vector>

Regla::Regla(const std::vector<std::string> &conds, const std::string &cons)
    : condiciones(conds), consecuencia(cons) {}

/**
 * @brief retorna las codiciones de una regla
 */
std::vector<std::string> Regla::getCondiciones() const { return condiciones; }

/**
 * @brief retorna la consecuencia de una regla
 */
std::string Regla::getConsecuencia() const { return consecuencia; }
