#include "Item.h"

Item::Item(string nome, Raridade raridade, int peso) {
    this->nome = nome;
    this->raridade = raridade;
    this->peso = peso;
}

Item::~Item() {
}

string Item::getNome() {
    return nome;
}

Raridade Item::getRaridade() {
    return raridade;
}

int Item::getPeso() {
    return peso;
}

string Item::getRaridadeString() {
    switch(raridade) {
        case COMUM: return "Comum";
        case RARO: return "Raro";
        case EPICO: return "Epico";
        case LENDARIO: return "Lendario";
        default: return "Desconhecido";
    }
}