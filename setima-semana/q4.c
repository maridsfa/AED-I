#include <stdio.h>
#include <stdlib.h>

struct arv
{
    int elemento;
    struct arv *direita;
    struct arv *esquerda;
};

typedef struct arv Arv;
Arv *criaNo(int valor);
Arv *insereNo(int valor, Arv *raiz);
void preOrdem(Arv *raiz);
void posOrdem(Arv *raiz);
int retornaAltura(Arv *raiz);
void inOrdem(Arv *raiz);

int main()
{

    Arv *raiz = criaNo(50);
    Arv *no2 = insereNo(40, raiz);
    Arv *no3 = insereNo(60, raiz);

    preOrdem(raiz);
    printf("\nAltura: %d\n", retornaAltura(raiz));
    inOrdem(raiz);
}

Arv *criaNo(int valor)
{
    Arv *novoNo = (Arv *)malloc(sizeof(Arv));

    if (novoNo == NULL)
    {
        printf("Erro ao alocar memoria\n");
    }

    novoNo->elemento = valor;
    novoNo->direita = NULL;
    novoNo->esquerda = NULL;

    return novoNo;
}

Arv *insereNo(int valor, Arv *raiz)
{
    if (raiz == NULL)
    {
        return criaNo(valor);
    }

    if (valor < raiz->elemento)
    {
        raiz->esquerda = insereNo(valor, raiz->esquerda);
    }
    else
    {
        raiz->direita = insereNo(valor, raiz->direita);
    }

    return raiz;
}

void preOrdem(Arv *raiz) // printa a raiz primeiro
{
    if (raiz != NULL)
    {
        printf("%d ", raiz->elemento);
        preOrdem(raiz->esquerda);
        preOrdem(raiz->direita);
    }
}

void posOrdem(Arv *raiz) // printa a raiz por último
{
    if (raiz != NULL)
    {
        preOrdem(raiz->esquerda);
        preOrdem(raiz->direita);
        printf("%d ", raiz->elemento);
    }
}

void inOrdem(Arv *raiz) // printa a árvore em ordem crescente
{
    if (raiz != NULL)
    {
        preOrdem(raiz->esquerda);
        printf("%d ", raiz->elemento);
        preOrdem(raiz->direita);
    }
}

int retornaAltura(Arv *raiz)
{
    if (raiz == NULL)
    {
        return -1;
    }

    int alturaEsquerda = retornaAltura(raiz->esquerda);
    int alturaDireita = retornaAltura(raiz->direita);

    if (alturaEsquerda > alturaDireita)
    {
        return alturaEsquerda + 1;
    }
    else
    {
        return alturaDireita + 1;
    }
}
