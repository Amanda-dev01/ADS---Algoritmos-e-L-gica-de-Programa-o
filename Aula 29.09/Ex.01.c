#include <stdio.h>
#include <conio.h>

#define TL 3
#define TC 3

//1.	Carregar uma matriz 3x3 e preencher com valores de 10 em 10 e exibir a soma da matriz no final.

void ler_matriz(int mat[TL][TC]){
	int l, c;
	for (l = 0; 1 < TL; l++){
		for (c = 0; c < TC; c++){
			printf("Matriz[%d][%d]: ", l, c);
			scanf("%d", &mat[l][c]);
		}
	}
}

void somar_matriz (int mat[TL][TC]){
	int l, c, soma = 0;
	for (l = 0; l < TL; l++){
		for (c = 0; c < TC; c++){
			soma += mat[l][c];
		}
	}
}

void main(){
	int mat[TL][TC];
	ler_matriz(mat);
	somar_matriz(mat);
}
