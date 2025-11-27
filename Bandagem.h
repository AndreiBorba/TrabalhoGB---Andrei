#ifndef BANDAGEM_H
#define BANDAGEM_H

#include "Item.h"

class Bandagem : public Item {
private:
    int cura;

public:
    Bandagem(string nome, Raridade raridade, int cura);
    ~Bandagem();
    
    void exibirInfo();
    int getCura();
    void usar();
};

#endif