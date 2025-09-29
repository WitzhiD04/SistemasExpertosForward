#pragma once
#include <string>
class Hecho {
  private:
    std::string valor;

  public:
    Hecho(const std::string &val);
    std::string getValor() const;
};
