#ifndef ARMA_H
#define ARMA_H

#include "Item.h"

class Arma : public Item {
private:
    int dano;
    int cadencia;
    int municao;

public:
    Arma(string nome, Raridade raridade, int dano, int cadencia, int municao);
    ~Arma();
    
    void exibirInfo();
    int getDano();
    int getCadencia();
    int getMunicao();
    void atirar();
};

#endif