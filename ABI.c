#include <stdlib.h>

typedef struct no{

    int v;
    struct no *esq;
    struct no *dir;

}NO;

int main() {


    NO *raiz = malloc(sizeof(NO));
    raiz->v = 3;

    NO *filho1 = malloc(sizeof(NO));
    NO *filho2 = malloc(sizeof(NO));
    
    filho1->v = 3;
    filho2->v = 7;

    raiz->esq = filho1;
    raiz->dir = filho2;


    return 0;

}