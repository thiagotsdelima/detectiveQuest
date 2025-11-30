/**
 * Programa: Implementacao de arvore binaria em C
 * 
 * Implementa uma arvore binaria utilizando alocacao dinamica em memoria em c. 
 * Uma mansao com varios quartos conectados para o jogo Detective Quest.
 * 
 * Percorre a arvore em pre-ordem, em-ordem e pos-ordem.
 * 
 * #1 - Criar a estrutura da arvore binaria com alocacao dinamica em memoria.
 * #2 - Funcao responsavel por criar um novo no
 * #3 - Funcao de insercao: posiciona o novo valor na arvore
 * #4A - Percorrer em pre-ordem: raiz, esquerda, direita
 * #4B - Percorrer em em-ordem: esquerda, raiz, direita
 * #4C - Percorrer em pos-ordem: esquerda, direita, raiz
 * #5 - Liberacao de toda a memoria usada pela arvore
 * #6 - Execucao do programa: montagem da arvore e chamadas das funcoes de percurso
 * #7 - Inserir valor iniciais na arvore
 * #8 - Exibicao em pre-ordem
 * #9 - Exibicao em em-ordem
 * #10 - Exibicao em pos-ordem
 * #11 - Liberacao da memoria
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct No {
    char valor[50];
    struct No* esquerda;
    struct No* direita;
};

struct No* criarSala(const char* valor) {
    struct No* novo = (struct No*) malloc(sizeof(struct No));
    strcpy(novo->valor, valor);
    novo->esquerda = NULL;
    novo->direita = NULL;
    return novo;
}

struct No* explorarSalas(struct No* raiz, const char* valor) {
    if (raiz == NULL) 
        return criarSala(valor);
    
        if (strcmp(valor, raiz->valor) < 0)
            raiz->esquerda = explorarSalas(raiz->esquerda, valor);
        else if (strcmp(valor, raiz->valor) > 0)
            raiz->direita = explorarSalas(raiz->direita, valor);
    
        return raiz;
}

void preOrdem(struct No* raiz) {
    if (raiz != NULL) {
        printf("%s ", raiz->valor);
        preOrdem(raiz->esquerda);
        preOrdem(raiz->direita);
    }
}

void emOrdem(struct No* raiz) {
    if (raiz != NULL) {
        emOrdem(raiz->esquerda);
        printf("%s ", raiz->valor);
        emOrdem(raiz->direita);
    }
}

void posOrdem(struct No* raiz) {
    if (raiz != NULL) {
        posOrdem(raiz->esquerda);
        posOrdem(raiz->direita);
        printf("%s ", raiz->valor);
    }
}

void liberar(struct No* raiz) {
    if (raiz != NULL) {
        liberar(raiz->esquerda);
        liberar(raiz->direita);
        free(raiz);
    }
}

int main() {
    struct No* raiz = NULL;

    raiz = explorarSalas(raiz, "Hall de Entrada");
    explorarSalas(raiz, "Sala de Estar");
    explorarSalas(raiz, "Cozinha");
    explorarSalas(raiz, "Biblioteca");
    explorarSalas(raiz, "Escritorio");
    explorarSalas(raiz, "Quarto Principal");
    explorarSalas(raiz, "Banheiro");

    printf("Percurso em Pre-Ordem:\n");
    preOrdem(raiz);
    printf("\n\n");

    printf("Percurso em Em-Ordem:\n");
    emOrdem(raiz);
    printf("\n\n");

    printf("Percurso em Pos-Ordem:\n");
    posOrdem(raiz);
    printf("\n\n");

    liberar(raiz);
    return 0;
}