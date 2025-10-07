#include <stdio.h>
#include <conio.h>
#include <string.h>

#define TL 3
#define TC 3

//4.Carregar uma matriz 3x3 com número inteiros, gerar uma nova matriz com os número da matriz carregada, multiplicados por 2.

void carregar_matriz(int mat[TL][TC]){
	int l, c;
	printf("\n<<Carregar Matriz>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			printf("Informe Mat[%d][%d]: ", l, c);
			scanf("%d", &mat[l][c]);
		}
	}
}

void exibir_matriz(int mat[TL][TC]){
	int l, c;
	printf("\n<<Exibir Matriz>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			printf("Matriz[%d][%d]: %d\n", l, c, mat[l][c]);
		}
	}
}

void multiplicar_matriz(int mat[TL][TC], int matdupli[TC][TL]){
	int l, c;
	printf("\n<<Multiplicando Matriz>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			matdupli[l][c] = mat[l][c] * 2;
		}
	}
	printf("\n<<Multiplicacao Concluida>>\n");
}

void main(){
	int mat[TL][TC], matdupli[TL][TC];
	carregar_matriz(mat);
	exibir_matriz(mat);
	multiplicar_matriz(mat, matdupli);
	exibir_matriz(matdupli);
}
