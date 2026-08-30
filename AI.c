#include <stdlib.h>

typedef struct no{

    int valor;
    int nfilhos;
    struct no *filhos[10];

} NO;

//Estrutura basica de uma arvore

int main() {

    NO *raiz = malloc(sizeof(NO));
    raiz->valor = 2;
    raiz->nfilhos = 2;


    NO *filho1 = malloc(sizeof(NO));
    filho1->valor = 1;
    filho1->nfilhos = 0;

    NO *filho2 = malloc(sizeof(NO));
    filho2->valor = 5;
    filho2->nfilhos = 0;

    raiz->filhos[0] = filho1;
    raiz->filhos[1] = filho2;

    return 0;

}