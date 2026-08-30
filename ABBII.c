#include <stdlib.h>
#include <stdio.h>

typedef struct no{

	int valor;
	struct no *esq;
	struct no *dir;

}NO;

NO *criar_no(int valor);
NO *inserir_no(NO *pai, int valor);
int max(int a, int b);
int altura(NO *pai);
void imprimir(NO *pai);
void liberar(NO *pai);

int main() {

	NO *pai = criar_no(10);

	inserir_no(pai, 20);
	inserir_no(pai, 4);
	inserir_no(pai, 1);
	inserir_no(pai, 8);
	inserir_no(pai, 34);
	inserir_no(pai, 78);
	inserir_no(pai, 19);

	printf("Altura Maxima:%d\n", altura(pai));

	imprimir(pai);
	liberar(pai);


	return 0;

}



NO *criar_no(int valor){

	NO *pai = malloc(sizeof(NO));
	pai->esq = NULL;
	pai->dir = NULL;
	pai->valor = valor;

	return pai;

}
NO *inserir_no(NO *pai, int valor){

	if(pai == NULL) {
	
		return criar_no(valor);
	
	}
	else if(valor < pai->valor) {
	
		pai->esq = inserir_no(pai->esq, valor);
	
	}
	else{

		pai->dir = inserir_no(pai->dir, valor);
	
	}

	return pai;

}


int max(int a, int b){

	return (a > b) ? a : b;

}

int altura(NO *pai){

	if(pai == NULL){return -1;}
	int AltEsq = altura(pai->esq);
	int AltDir = altura(pai->dir);
	return max(AltEsq, AltDir) + 1;

}
void imprimir(NO *pai){

	
	if(pai != NULL) {
	        
		printf("%d\n", pai->valor);
		imprimir(pai->esq);
		imprimir(pai->dir);
	
	}

}
void liberar(NO *pai){

	if(pai != NULL) {
	
		liberar(pai->esq);
		liberar(pai->dir);
	    free(pai);

	}

	
}


