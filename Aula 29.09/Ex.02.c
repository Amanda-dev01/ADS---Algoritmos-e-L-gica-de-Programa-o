#include <stdio.h>
#include <conio.h>

#define TL 4
#define TC 4

//2.	Carregar uma matriz 4x4 com números fornecidos pelo usuário. Ao final ler um número informado pelo usuário e procurar se o mesmo está na matriz.

void ler_matriz(int mat[TL][TC]) {
    int l, c;
    for (l = 0; l < TL; l++) {
        for (c = 0; c < TC; c++) {
            printf("Digite o valor para mat[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
}

void procurar_matriz(int mat[TL][TC]) {
    int l, c, numero, cont=0;
    printf("\n\nInforme um numero: ");
    scanf("%d", &numero);
    for (l = 0; l < TL; l++) {
        for (c = 0; c < TC; c++) {
            if (mat[l][c] == numero) {
                printf("Número %d encontrado na posicao [%d][%d].\n", numero, l, c);
                cont++;
            }
        }
    }
    if (cont == 0){
    	printf("\n\nNumero nao encontrado na matriz!!!");
	}
}

void main(){
    int matriz[TL][TC];
    int numero;

    ler_matriz(matriz);
    procurar_matriz(matriz);
}
