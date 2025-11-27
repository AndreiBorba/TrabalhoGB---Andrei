#include "Bandagem.h"
#include <iostream>

using namespace std;

Bandagem::Bandagem(string nome, Raridade raridade, int cura) 
    : Item(nome, raridade, 1) {
    this->cura = cura;
}

Bandagem::~Bandagem() {
}

void Bandagem::exibirInfo() {
    cout << "========================================" << endl;
    cout << "[BANDAGEM] " << nome << endl;
    cout << "Raridade: " << getRaridadeString() << endl;
    cout << "Cura: +" << cura << " HP" << endl;
    cout << "Peso: " << peso << " kg" << endl;
    cout << "========================================" << endl;
}

int Bandagem::getCura() {
    return cura;
}

void Bandagem::usar() {
    cout << "Usando " << nome << "! Recuperou " << cura << " pontos de vida!" << endl;
}