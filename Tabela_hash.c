#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 255

typedef struct aluno{

    int mat;
    char nome[81];
    char email[41];
    char turma;


} * HASH[N];

int hash(int mat) {

    return mat % N;

}


int main() {

    HASH tabela;

    int pos = hash(2462626);

    tabela[pos] = malloc(sizeof(struct aluno));

    tabela[pos]->mat = 37;
    
    strcpy(tabela[pos]->nome, "Luan");
    strcpy(tabela[pos]->email, "Luan@gmail.com");
    tabela[pos]->turma = 'A';

    printf("A posição que o aluno foi posicionado na tabela foi:%d\n", pos);


    return 0;

}