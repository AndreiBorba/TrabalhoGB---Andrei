#include "Mochila.h"
#include "Arma.h"
#include "Bandagem.h"
#include "Escudo.h"
#include <iostream>

using namespace std;

Mochila::Mochila(int capacidade) {
    this->capacidadeMaxima = capacidade;
    cout << "[Sistema] Mochila criada com capacidade de " << capacidade << " itens." << endl;
}

Mochila::~Mochila() {
    for (Item* item : itens) {
        delete item;
    }
    itens.clear();
    cout << "[Sistema] Mochila destruida. Memoria liberada." << endl;
}

bool Mochila::adicionarItem(Item* item) {
    if (isFull()) {
        cout << "[Erro] Mochila cheia! Nao foi possivel adicionar " << item->getNome() << endl;
        return false;
    }
    
    itens.push_back(item);
    cout << "[Sucesso] " << item->getNome() << " adicionado a mochila!" << endl;
    return true;
}

void Mochila::removerItem(int indice) {
    if (indice < 0 || indice >= itens.size()) {
        cout << "[Erro] Indice invalido!" << endl;
        return;
    }
    
    cout << "[Sistema] Removendo " << itens[indice]->getNome() << " da mochila..." << endl;
    delete itens[indice];
    itens.erase(itens.begin() + indice);
    cout << "[Sucesso] Item removido!" << endl;
}

void Mochila::exibirItens() {
    cout << "\n========================================" << endl;
    cout << "         INVENTARIO DA MOCHILA          " << endl;
    cout << "========================================" << endl;
    cout << "Capacidade: " << itens.size() << "/" << capacidadeMaxima << endl;
    cout << "========================================" << endl;
    
    if (itens.empty()) {
        cout << "Mochila vazia." << endl;
    } else {
        for (int i = 0; i < itens.size(); i++) {
            cout << "[" << i << "] " << itens[i]->getNome() 
                 << " (" << itens[i]->getRaridadeString() << ")" << endl;
        }
    }
    cout << "========================================\n" << endl;
}

void Mochila::exibirDetalhesItem(int indice) {
    if (indice < 0 || indice >= itens.size()) {
        cout << "[Erro] Indice invalido!" << endl;
        return;
    }
    
    cout << "\n";
    itens[indice]->exibirInfo();
}

void Mochila::usarItem(int indice) {
    if (indice < 0 || indice >= itens.size()) {
        cout << "[Erro] Indice invalido!" << endl;
        return;
    }
    
    Item* item = itens[indice];
    
    // Tentar fazer cast para cada tipo
    Arma* arma = dynamic_cast<Arma*>(item);
    if (arma != NULL) {
        arma->atirar();
        return;
    }
    
    Bandagem* bandagem = dynamic_cast<Bandagem*>(item);
    if (bandagem != NULL) {
        bandagem->usar();
        return;
    }
    
    Escudo* escudo = dynamic_cast<Escudo*>(item);
    if (escudo != NULL) {
        escudo->equipar();
        return;
    }
    
    cout << "[Erro] Tipo de item desconhecido!" << endl;
}

int Mochila::getCapacidadeAtual() {
    return itens.size();
}

int Mochila::getCapacidadeMaxima() {
    return capacidadeMaxima;
}

bool Mochila::isFull() {
    return itens.size() >= capacidadeMaxima;
}