#include "Escudo.h"
#include <iostream>

using namespace std;

Escudo::Escudo(string nome, Raridade raridade, int defesa, int durabilidade) 
    : Item(nome, raridade, 3) {
    this->defesa = defesa;
    this->durabilidade = durabilidade;
}

Escudo::~Escudo() {
}

void Escudo::exibirInfo() {
    cout << "========================================" << endl;
    cout << "[ESCUDO] " << nome << endl;
    cout << "Raridade: " << getRaridadeString() << endl;
    cout << "Defesa: +" << defesa << endl;
    cout << "Durabilidade: " << durabilidade << "%" << endl;
    cout << "Peso: " << peso << " kg" << endl;
    cout << "========================================" << endl;
}

int Escudo::getDefesa() {
    return defesa;
}

int Escudo::getDurabilidade() {
    return durabilidade;
}

void Escudo::equipar() {
    cout << "Escudo " << nome << " equipado! Defesa aumentada em +" << defesa << endl;
}