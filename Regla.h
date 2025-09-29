#pragma once
#include <string>
#include <vector>
class Regla {
  private:
    std::vector<std::string> condiciones;
    std::string consecuencia;

  public:
    Regla(const std::vector<std::string> &conds, const std::string &cons);
    std::vector<std::string> getCondiciones() const;
    std::string getConsecuencia() const;
};
