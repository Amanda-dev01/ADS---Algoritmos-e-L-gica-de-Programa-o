#include <stdio.h>
#include <conio.h>
#include <string.h>

#define TL 4
#define TC 4

//1.	Leia uma matriz 4 x 4, conte e escreva quantos valores maiores que 10 ela possui.

void ler_matriz (int mat [TL][TC]){
	int l, c;
	for (l = 0; l < TL; l++){
		for (c = 0; c < TC; c++){
			printf("Informe os valores da matriz[%d][%d]: ", l, c);
			scanf("%d", &mat [l][c]);
		}
	}
}

void maior_10 (int mat[TL][TC]){
	int l, c, cont = 0;
	for (l = 0; l < TL; l++){
		for (c = 0; c < TC; c++){
			if (mat[l][c] > 10){
				cont++;
			}
		}
	}
	printf("Quantidade de numeros maiores que 10: %d\n", cont);
}




void main (){
	int mat[TL][TC];
	
	ler_matriz(mat);
	maior_10 (mat);
	
}
