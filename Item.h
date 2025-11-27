#ifndef ITEM_H
#define ITEM_H

#include <string>
#include "Raridade.h"

using namespace std;

class Item {
protected:
    string nome;
    Raridade raridade;
    int peso;

public:
    Item(string nome, Raridade raridade, int peso);
    virtual ~Item();
    
    virtual void exibirInfo() = 0;
    
    string getNome();
    Raridade getRaridade();
    int getPeso();
    string getRaridadeString();
};

#endif