#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_ITENS 10

/*
    Struct Item:
    Representa um objeto dentro da mochila do jogador.
*/
typedef struct {
    char nome[30];
    char tipo[20];
    int quantidade;
} Item;

// Vetor que armazena os itens da mochila
Item mochila[MAX_ITENS];
int totalItens = 0;

/*
    Função: inserirItem()
    - Permite cadastrar itens na mochila.
    - Só insere se houver espaço disponível.
*/
void inserirItem() {
    if (totalItens >= MAX_ITENS) {
        printf("\nA mochila está cheia! Não é possível adicionar mais itens.\n");
        return;
    }

    printf("\n=== Cadastro de Item ===\n");

    printf("Nome do item: ");
    scanf("%s", mochila[totalItens].nome);

    printf("Tipo do item (arma, municao, cura, etc): ");
    scanf("%s", mochila[totalItens].tipo);

    printf("Quantidade: ");
    scanf("%d", &mochila[totalItens].quantidade);

    totalItens++;

    printf("Item cadastrado com sucesso!\n");
}

/*
    Função: listarItens()
    - Exibe todos os itens cadastrados na mochila.
*/
void listarItens() {
    printf("\n=== Itens na Mochila ===\n");

    if (totalItens == 0) {
        printf("A mochila está vazia.\n");
        return;
    }

    for (int i = 0; i < totalItens; i++) {
        printf("%d. Nome: %s | Tipo: %s | Quantidade: %d\n",
               i + 1, mochila[i].nome, mochila[i].tipo, mochila[i].quantidade);
    }
}

/*
    Função: buscarItem()
    - Busca sequencial por nome.
    - Exibe os dados se encontrar.
*/
void buscarItem() {
    char nomeBusca[30];
    int encontrado = -1;

    printf("\nDigite o nome do item que deseja buscar: ");
    scanf("%s", nomeBusca);

    for (int i = 0; i < totalItens; i++) {
        if (strcmp(mochila[i].nome, nomeBusca) == 0) {
            encontrado = i;
            break;
        }
    }

    if (encontrado != -1) {
        printf("\nItem encontrado:\n");
        printf("Nome: %s | Tipo: %s | Quantidade: %d\n",
               mochila[encontrado].nome,
               mochila[encontrado].tipo,
               mochila[encontrado].quantidade);
    } else {
        printf("\nItem não encontrado!\n");
    }
}

/*
    Função: removerItem()
    - Remove item pelo nome.
    - Usa deslocamento de elementos do vetor.
*/
void removerItem() {
    char nomeRemove[30];
    int posicao = -1;

    printf("\nDigite o nome do item que deseja remover: ");
    scanf("%s", nomeRemove);

    for (int i = 0; i < totalItens; i++) {
        if (strcmp(mochila[i].nome, nomeRemove) == 0) {
            posicao = i;
            break;
        }
    }

    if (posicao != -1) {
        for (int i = posicao; i < totalItens - 1; i++) {
            mochila[i] = mochila[i + 1];
        }

        totalItens--;

        printf("\nItem removido com sucesso.\n");
    } else {
        printf("\nItem não encontrado! Nenhuma remoção realizada.\n");
    }
}

/*
    Menu interativo:
    Orienta o jogador a navegar pelo sistema.
*/
int main() {
    int opcao;

    do {
        printf("\n=== Sistema de Inventário ===\n");
        printf("1 - Adicionar item\n");
        printf("2 - Remover item\n");
        printf("3 - Listar itens\n");
        printf("4 - Buscar item\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                inserirItem();
                listarItens();
                break;
            case 2:
                removerItem();
                listarItens();
                break;
            case 3:
                listarItens();
                break;
            case 4:
                buscarItem();
                break;
            case 0:
                printf("\nSaindo do sistema...\n");
                break;
            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
