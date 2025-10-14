#include <stdio.h>
#include <conio.h>
#include <string.h>

#define TL 4
#define TC 4

//3.	Leia uma matriz 4 x 4, imprima a matriz e retorne à localização (linha e a coluna) do maior valor.

void ler_matriz (int mat [TL][TC]){
	int l, c;
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			printf("Informe a Mat [%d][%d]: ", l, c);
			scanf("%d", &mat[l][c]);
		}
	}
}

void exibir_matriz (int mat[TL][TC]){
	int l, c;
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			printf("%d |", mat[l][c]);
		}
		printf("\n");
	}
}

void maior_valor (int mat [TL][TC]){
	int l, c;
	int maior = mat[0][0];
	int linha_maior = 0;
	int coluna_maior = 0;
	
	
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			if (mat[l][c] > maior){
				maior = mat[l][c];
				linha_maior = l;
				coluna_maior = c;
			}
		}
	}
	printf("Maior valor: %d\n", maior);
	printf("Localizacao: linha %d, coluna %d\n", linha_maior, coluna_maior);
}


void main (){
	int mat [TL][TC];
	
	ler_matriz(mat);
	exibir_matriz(mat);
	maior_valor(mat);
}
