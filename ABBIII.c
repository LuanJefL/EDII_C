#include <stdlib.h>
#include <stdio.h>

typedef struct no{

	struct no *esq;
	struct no *dir;
	int valor;

}NO;


NO *criar_no(int valor);
NO *inserir_no(NO *pai, int valor);
int max(int a, int b);
int altura(NO *pai);
int buscar(NO *pai, int valor, int atual);
void imprimir(NO *pai);
void liberar(NO *pai);

int main() {


	NO *pai = criar_no(10);

	inserir_no(pai,30);
	inserir_no(pai,6);
	inserir_no(pai,87);
	inserir_no(pai,34);
	inserir_no(pai,12);
	inserir_no(pai,56);
	inserir_no(pai,1);
	inserir_no(pai,7);

	imprimir(pai);

	printf("A altura e:%d\n", altura(pai));

	printf("A busca pelo elemento e: %d", buscar(pai, 1, 0));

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

	if(pai == NULL){return criar_no(valor);}
	else if(valor < pai->valor){
		
		pai->esq = inserir_no(pai->esq, valor);
	
	}

	else {
	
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
int buscar(NO *pai, int valor, int atual){

	if(pai == NULL) {return -1;}
	else if(pai->valor == valor) {return atual;}
	int NivelEsq = buscar(pai->esq, valor, atual + 1);

	//Estrutura de retorno
	if(NivelEsq != -1) {return NivelEsq;}
	return buscar(pai->dir, valor, atual + 1);

}
void imprimir(NO *pai){

	if(pai != NULL) {
	
		printf("%d\n",pai->valor);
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


