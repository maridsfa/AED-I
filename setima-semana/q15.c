#include <stdio.h>
#include <stdlib.h>

struct arv
{
    int elemento;
    struct arv *nod;
    struct arv *noe;
};

typedef struct arv Arv;
Arv *criaNo(int valor);
Arv *inserirNo(int valor, Arv *raiz);
void preOrder(Arv *raiz);
Arv *buscaNo(int valot, Arv *raiz);

int main()
{
    Arv *raiz = criaNo(20);

    Arv *no1 = inserirNo(21, raiz);
    Arv *no2 = inserirNo(19, raiz);

    preOrder(raiz);

    int noEncontrar;

    printf("\nInforme o no a ser encontrado: ");
    scanf("%d", &noEncontrar);

    Arv *noBuscado = buscaNo(noEncontrar, raiz);

    printf("%d\n", noBuscado->elemento);
}

Arv *criaNo(int valor)
{
    Arv *novoNo = (Arv *)malloc(sizeof(Arv));

    if (novoNo == NULL)
    {
        printf("Erro ao alocar memoria!\n");
    }

    novoNo->elemento = valor;
    novoNo->nod = NULL;
    novoNo->noe = NULL;

    return novoNo;
}

Arv *inserirNo(int valor, Arv *raiz)
{
    if (raiz == NULL)
    {
        return criaNo(valor);
    }

    if (valor < raiz->elemento)
    {
        raiz->noe = inserirNo(valor, raiz->noe);
    }
    else
    {
        raiz->nod = inserirNo(valor, raiz->nod);
    }

    return raiz;
}

void preOrder(Arv *raiz)
{
    if (raiz != NULL)
    {
        printf("%d ", raiz->elemento);
        preOrder(raiz->noe);
        preOrder(raiz->nod);
    }
}

Arv *buscaNo(int valor, Arv *raiz)
{
    if (raiz == NULL)
    {
        return NULL;
    }

    if (valor == raiz->elemento)
    {
        return raiz;
    }

    if (valor < raiz->elemento)
    {
        return buscaNo(valor, raiz->noe);
    }

    return buscaNo(valor, raiz->nod);
}