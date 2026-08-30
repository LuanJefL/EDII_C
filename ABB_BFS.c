#include <stdio.h>
#include <stdlib.h>

typedef struct no{

	int valor;
	struct no *esq;
	struct no *dir;

}NO;

NO *criar_no(int valor);
NO *inserir_no(NO *pai, int valor);
int buscar_no_nivel(NO *pai, int valor, int atual);
int buscar(NO *pai, int valor);
int max(int a, int b);
int niveis(NO* pai);
void imprimir_nivel(NO *pai, int nivel);
void imprimir_por_nivel(NO *pai);
void imprimir(NO *pai);
void liberar(NO *pai);

int main(){

	NO *pai = criar_no(10);

	inserir_no(pai, 36);
	inserir_no(pai, 2);
	inserir_no(pai, 82);
	inserir_no(pai, 47);
	inserir_no(pai, 7);
	inserir_no(pai, 87);
	inserir_no(pai, 27);
	inserir_no(pai, 83);
	inserir_no(pai, 56);
	inserir_no(pai, 11);
	inserir_no(pai, 9);
	inserir_no(pai, 1);

	imprimir(pai);

	printf("Buscando o no, foi encontrado no nivel:%d\n", buscar_no_nivel(pai, 1, 0));

	if(buscar(pai, 87) != -1) {
	
		printf("Valor 87 achado na estrutura!\n");
	
	}

	printf("A árvore tem %d niveis\n", niveis(pai) + 1);

	imprimir_por_nivel(pai);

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

	if(pai == NULL) {return criar_no(valor);}
	else if(valor < pai->valor) {
	
		pai->esq = inserir_no(pai->esq, valor);
	
	}
	else{
	
		pai->dir = inserir_no(pai->dir, valor);
	
	}

	return pai;

}
int buscar_no_nivel(NO *pai, int valor, int atual){

	if(pai == NULL){return -1;}
	else if(pai->valor == valor){
	
		return atual;
	
	}
	int AltEsq = buscar_no_nivel(pai->esq, valor, atual + 1);
	if(AltEsq != -1) {return AltEsq;}
	return buscar_no_nivel(pai->dir, valor, atual + 1);

}
int niveis(NO *pai){

	if(pai == NULL) {return -1;}
	int AltEsq = niveis(pai->esq);
	int AltDir = niveis(pai->dir);
	return max(AltEsq, AltDir) + 1;

}
int max(int a, int b){

	return (a > b) ? a : b;

}
int buscar(NO *pai, int valor){

	if(pai == NULL) {return -1;}
	else if(pai->valor == valor) {return valor;}
	else if(valor < pai->valor) {
	
		return buscar(pai->esq, valor);
	
	}
	else {
	
		return buscar(pai->dir, valor);
	
	}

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

void imprimir_nivel(NO *pai, int nivel) {

	if(pai == NULL) return;
	else if(nivel == 1) {
	
		printf("%d ", pai->valor);
	
	}
	else {
	
		imprimir_nivel(pai->esq, nivel - 1);
		imprimir_nivel(pai->dir, nivel - 1);
	
	}

}

void imprimir_por_nivel(NO *pai){

	int h = niveis(pai) + 1;

	for(int i = 0; i <= h; i++){
		
		imprimir_nivel(pai, i);

	}

    printf("\n");

}
