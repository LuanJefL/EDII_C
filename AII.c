#include <stdlib.h>
#include <stdio.h>
#define MAX 10

typedef struct no{

    int valor;
    int nfilhos;
    struct no *filhos[MAX];

}No;

No *criar_no(int valor);
No *adicionar_filho(No *pai, No *Filho);
void liberar_arvore(No *raiz);
void imprimir(No *raiz);

int main() {

    No *raiz = criar_no(3);
    No *filho1 = criar_no(5);
    No *filho2 = criar_no(6);
    No *filho3 = criar_no(2);

    adicionar_filho(raiz, filho1);
    adicionar_filho(raiz, filho2);
    adicionar_filho(raiz, filho3);

    imprimir(raiz);

    liberar_arvore(raiz);

    return 0;

}

No *criar_no(int valor) {

    No* raiz = malloc(sizeof(No));
    raiz->valor = valor;
    raiz->nfilhos = 0;

    return raiz;

}



No *adicionar_filho(No *pai, No *Filho) {

    if(pai->nfilhos < MAX) {

        pai->filhos[pai->nfilhos] = Filho;

    }
    //verifica o maximo

    pai->nfilhos++;
    //Aumenta o indicador 

    return pai;

}


//funcao recursiva para apagar cada no
void liberar_arvore(No *raiz) {

    for(int i = 0; i < raiz->nfilhos; i++) {

        liberar_arvore(raiz->filhos[i]);

    }
    //Para quando for igual

    free(raiz);

}

//Segue a mesma logica do liberar
void imprimir(No *raiz) {

    printf("%d ", raiz->valor);

    for(int i = 0; i < raiz->nfilhos; i++) {

        imprimir(raiz->filhos[i]);

    }

}