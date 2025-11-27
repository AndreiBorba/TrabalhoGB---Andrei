#include "GeradorItens.h"
#include <cstdlib>
#include <iostream>

using namespace std;

GeradorItens::GeradorItens() {
}

Raridade GeradorItens::gerarRaridade() {
    int chance = rand() % 100;
    
    // Comum: 50% (0-49)
    if (chance < 50) {
        return COMUM;
    }
    // Raro: 30% (50-79)
    else if (chance < 80) {
        return RARO;
    }
    // Épico: 15% (80-94)
    else if (chance < 95) {
        return EPICO;
    }
    // Lendário: 5% (95-99)
    else {
        return LENDARIO;
    }
}

Arma* GeradorItens::gerarArma(Raridade raridade) {
    switch(raridade) {
        case COMUM:
            return new Arma("Pistola Comum", COMUM, 20, 3, 15);
        case RARO:
            return new Arma("Rifle Raro", RARO, 35, 5, 30);
        case EPICO:
            return new Arma("Fuzil Epico", EPICO, 50, 8, 50);
        case LENDARIO:
            return new Arma("Sniper Lendaria", LENDARIO, 100, 2, 10);
        default:
            return new Arma("Pistola", COMUM, 20, 3, 15);
    }
}

Bandagem* GeradorItens::gerarBandagem(Raridade raridade) {
    switch(raridade) {
        case COMUM:
            return new Bandagem("Bandagem Basica", COMUM, 25);
        case RARO:
            return new Bandagem("Kit Medico Raro", RARO, 50);
        case EPICO:
            return new Bandagem("Bandagem Avancada", EPICO, 75);
        case LENDARIO:
            return new Bandagem("Cura Completa", LENDARIO, 100);
        default:
            return new Bandagem("Bandagem", COMUM, 25);
    }
}

Escudo* GeradorItens::gerarEscudo(Raridade raridade) {
    switch(raridade) {
        case COMUM:
            return new Escudo("Escudo de Madeira", COMUM, 10, 50);
        case RARO:
            return new Escudo("Escudo de Ferro", RARO, 25, 75);
        case EPICO:
            return new Escudo("Escudo de Aco", EPICO, 40, 90);
        case LENDARIO:
            return new Escudo("Escudo Titanio", LENDARIO, 60, 100);
        default:
            return new Escudo("Escudo", COMUM, 10, 50);
    }
}

Item* GeradorItens::gerarItemAleatorio() {
    Raridade raridade = gerarRaridade();
    int tipoItem = rand() % 3;
    
    cout << "\n[Loot] Coletando item..." << endl;
    cout << "[Loot] Raridade: " << (raridade == COMUM ? "Comum" : 
                                     raridade == RARO ? "Raro" :
                                     raridade == EPICO ? "Epico" : "Lendario") << "!" << endl;
    
    Item* item = NULL;
    
    switch(tipoItem) {
        case 0:
            item = gerarArma(raridade);
            break;
        case 1:
            item = gerarBandagem(raridade);
            break;
        case 2:
            item = gerarEscudo(raridade);
            break;
    }
    
    return item;
}