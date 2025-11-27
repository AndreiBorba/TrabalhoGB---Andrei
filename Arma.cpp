#include "Arma.h"
#include <iostream>

using namespace std;

Arma::Arma(string nome, Raridade raridade, int dano, int cadencia, int municao) 
    : Item(nome, raridade, 5) {
    this->dano = dano;
    this->cadencia = cadencia;
    this->municao = municao;
}

Arma::~Arma() {
}

void Arma::exibirInfo() {
    cout << "========================================" << endl;
    cout << "[ARMA] " << nome << endl;
    cout << "Raridade: " << getRaridadeString() << endl;
    cout << "Dano: " << dano << endl;
    cout << "Cadencia: " << cadencia << " tiros/seg" << endl;
    cout << "Municao: " << municao << endl;
    cout << "Peso: " << peso << " kg" << endl;
    cout << "========================================" << endl;
}

int Arma::getDano() {
    return dano;
}

int Arma::getCadencia() {
    return cadencia;
}

int Arma::getMunicao() {
    return municao;
}

void Arma::atirar() {
    if (municao > 0) {
        cout << "Bang! " << nome << " disparou! (" << --municao << " balas restantes)" << endl;
    } else {
        cout << "Click! Sem municao!" << endl;
    }
}