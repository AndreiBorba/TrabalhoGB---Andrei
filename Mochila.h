#ifndef MOCHILA_H
#define MOCHILA_H

#include <vector>
#include "Item.h"

using namespace std;

class Mochila {
private:
    vector<Item*> itens;
    int capacidadeMaxima;

public:
    Mochila(int capacidade);
    ~Mochila();
    
    bool adicionarItem(Item* item);
    void removerItem(int indice);
    void exibirItens();
    void exibirDetalhesItem(int indice);
    void usarItem(int indice);
    int getCapacidadeAtual();
    int getCapacidadeMaxima();
    bool isFull();
};

#endif