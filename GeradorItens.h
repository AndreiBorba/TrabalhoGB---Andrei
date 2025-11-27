#ifndef GERADORITENS_H
#define GERADORITENS_H

#include "Item.h"
#include "Arma.h"
#include "Bandagem.h"
#include "Escudo.h"
#include "Raridade.h"

class GeradorItens {
private:
    Raridade gerarRaridade();
    Arma* gerarArma(Raridade raridade);
    Bandagem* gerarBandagem(Raridade raridade);
    Escudo* gerarEscudo(Raridade raridade);

public:
    GeradorItens();
    Item* gerarItemAleatorio();
};

#endif