#pragma once
#include "Hecho.h"
#include "Regla.h"

class BaseConocimiento {
  private:
    std::vector<Regla> bdReglas;
    std::vector<Hecho> bdHechos;

  public:
    void addHecho(const Hecho &hecho);
    void addRegla(const Regla &regla);
    bool isHechoPresente(const std::string &valor);
    void realizarInferencia();
    void imprimirHechos();
};
