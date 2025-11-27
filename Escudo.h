#ifndef ESCUDO_H
#define ESCUDO_H

#include "Item.h"

class Escudo : public Item {
private:
    int defesa;
    int durabilidade;

public:
    Escudo(string nome, Raridade raridade, int defesa, int durabilidade);
    ~Escudo();
    
    void exibirInfo();
    int getDefesa();
    int getDurabilidade();
    void equipar();
};

#endif