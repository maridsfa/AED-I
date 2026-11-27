#include <stdio.h>
#include <stdlib.h>

struct arv
{
    int elemento;
    struct arv *esq;
    struct arv *dir;
};

typedef struct arv Arv;

Arv *inicializa();
Arv *criaArv(int i, Arv *noe, Arv *nod);
Arv *arv_libera(Arv *a);
int maior(Arv *a);

int main()
{

    Arv *a1 = criaArv(20, inicializa(), inicializa());
    Arv *a2 = criaArv(30, inicializa(), inicializa());
    Arv *a3 = criaArv(40, a1, a2);

    int maiorNUmero = maior(a3);

    printf("%d\n", maiorNUmero);
}

Arv *inicializa()
{
    return NULL;
}

Arv *criaArv(int i, Arv *noe, Arv *nod)
{
    Arv *novoNo = (Arv *)malloc(sizeof(Arv));

    novoNo->elemento = i;
    novoNo->dir = nod;
    novoNo->esq = noe;

    return novoNo;
}

Arv *arv_libera(Arv *a)
{
    if (a != NULL)
    {
        arv_libera(a->esq);
        arv_libera(a->dir);
        free(a);
    }

    return NULL;
}

int maior(Arv *a)
{
    int m = a->elemento; // começa com o nó atual

    if (a->esq != NULL) // só desce se houver filho à esquerda
    {
        int me = maior(a->esq);
        if (me > m)
            m = me;
    }

    if (a->dir != NULL) // só desce se houver filho à direita
    {
        int md = maior(a->dir);
        if (md > m)
            m = md;
    }

    return m;
}
