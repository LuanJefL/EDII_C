#include <stdlib.h>

typedef struct no{

    int valor;
    struct no *esq;
    struct no *dir;

}NO;

NO *criar_no(int valor);
NO *inserir_no(NO *pai, int valor);

int main() {

    NO *pai = criar_no(15);

    inserir_no(pai, 6);
    inserir_no(pai, 23);
    inserir_no(pai, 4);
    inserir_no(pai, 7);
    inserir_no(pai, 71);
    inserir_no(pai, 5);

    return 0;

}

NO *criar_no(int valor) {

    NO *pai = malloc(sizeof(NO));
    pai->valor = valor;
    pai->esq = NULL;
    pai->dir = NULL;

    return pai;

}
NO *inserir_no(NO *pai, int valor) {

    if(pai == NULL) {return criar_no(valor);}
    else if(valor < pai->valor) {pai->esq = inserir_no(pai->esq, valor);}
    else{pai->dir = inserir_no(pai->dir, valor);}
    return pai;

}
