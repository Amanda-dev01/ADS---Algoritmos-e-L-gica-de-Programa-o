#include <stdio.h>
#include <conio.h>
#include <string.h>

#define TL 5
#define TC 5

//7.	Faça um procedimento que receba, por parâmetro, duas matrizes A(5,5) e B(5,5) e retorna uma matriz C, também por parâmetro, que seja a multiplicação da matriz A e B. 

void carregar_matriz(int mat[TL][TC]){
	int l, c, cont = 10;
	printf("\n<<Carregar Matriz>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			mat[l][c] = cont;
			cont++;
		}
	}
}

void exibir_matriz(int mat[TL][TC]){
	int l, c;
	printf("\n<<Exibir Matriz>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			printf(" %d |", mat[l][c]);
		}
		printf("\n");
	}
}

void somar_matrizes(int mata[TL][TC], int matb[TC][TL], int matc[TC][TL]){
	int l, c, soma = 0;
	printf("\n<<Somando Matriz A + B>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			matc[l][c] = mata[l][c] * matb[l][c];
		}
	}
}

void main(){
	int mata[TL][TC], matb[TL][TC], matc[TL][TC];
	carregar_matriz(mata);
	exibir_matriz(mata);
	carregar_matriz(matb);
	exibir_matriz(matb);
	somar_matrizes(mata, matb, matc);
	exibir_matriz(matc);
}
