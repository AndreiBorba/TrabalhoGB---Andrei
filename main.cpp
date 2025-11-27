#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Mochila.h"
#include "GeradorItens.h"
#include "Arma.h"
#include "Bandagem.h"
#include "Escudo.h"

using namespace std;

void limparTela() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void pausar() {
    cout << "\nPressione Enter para continuar...";
    cin.ignore();
    cin.get();
}

void menu() {
    cout << "\n========================================" << endl;
    cout << "     SISTEMA DE INVENTARIO ARC RAIDERS    " << endl;
    cout << "========================================" << endl;
    cout << "1 - Coletar Item" << endl;
    cout << "2 - Exibir Inventario" << endl;
    cout << "3 - Ver Detalhes de Item" << endl;
    cout << "4 - Remover Item" << endl;
    cout << "5 - Usar/Equipar Item" << endl;
    cout << "6 - Sair" << endl;
    cout << "========================================" << endl;
    cout << "Escolha uma opcao: ";
}

int main() {
    srand(time(0));
    
    limparTela();
    cout << "========================================" << endl;
    cout << "              INVENTARIO!               " << endl;
    cout << "========================================\n" << endl;
    
    Mochila mochila(10);
    GeradorItens gerador;
    
    int opcao;
    
    do {
        menu();
        cin >> opcao;
        cin.ignore();
        
        switch(opcao) {
            case 1: {
                // Coletar item aleatório
                limparTela();
                Item* novoItem = gerador.gerarItemAleatorio();
                
                if (novoItem != NULL) {
                    if (!mochila.adicionarItem(novoItem)) {
                        // Se a mochila estiver cheia, libera o item
                        delete novoItem;
                    }
                }
                pausar();
                break;
            }
            
            case 2: {
                // Exibir inventário
                limparTela();
                mochila.exibirItens();
                pausar();
                break;
            }
            
            case 3: {
                // Ver detalhes de item
                limparTela();
                mochila.exibirItens();
                
                if (mochila.getCapacidadeAtual() > 0) {
                    int indice;
                    cout << "Digite o indice do item para ver detalhes: ";
                    cin >> indice;
                    cin.ignore();
                    
                    mochila.exibirDetalhesItem(indice);
                }
                
                pausar();
                break;
            }
            
            case 4: {
                // Remover item
                limparTela();
                mochila.exibirItens();
                
                if (mochila.getCapacidadeAtual() > 0) {
                    int indice;
                    cout << "Digite o indice do item a remover: ";
                    cin >> indice;
                    cin.ignore();
                    
                    mochila.removerItem(indice);
                }
                
                pausar();
                break;
            }
            
            case 5: {
                // Usar/Equipar item
                limparTela();
                mochila.exibirItens();
                
                if (mochila.getCapacidadeAtual() > 0) {
                    int indice;
                    cout << "Digite o indice do item para usar/equipar: ";
                    cin >> indice;
                    cin.ignore();
                    
                    cout << "\n";
                    mochila.usarItem(indice);
                }
                
                pausar();
                break;
            }
            
            case 6: {
                // Sair
                limparTela();
                cout << "\n[Sistema] Salvando inventario..." << endl;
                cout << "Ate logo!" << endl;
                break;
            }
            
            default:
                cout << "[Erro] Opcao invalida!" << endl;
                pausar();
                break;
        }
        
    } while(opcao != 6);
    
    cout << "\n========================================" << endl;
    cout << "        RETURNING TO ESPERANZA!           " << endl;
    cout << "=========================================" << endl;
    
    return 0;
}