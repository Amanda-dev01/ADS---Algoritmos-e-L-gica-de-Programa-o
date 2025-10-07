#include <stdio.h>
#include <conio.h>
#include <string.h>

#define TL 7
#define TC 7

//5.Faça uma função que recebe, por parâmetro, uma matriz A(7,7) e retorna a soma dos elementos da linha 5 e da coluna 3.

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

int soma_matriz(int mat[TL][TC]){
	int l, c, soma;
	printf("\n<<Somando Linha 5 e Coluna 3>>\n");
	for (l=0; l<TL; l++){
		for (c=0; c<TC; c++){
			if (l==4 || c ==2){
				soma += mat [l][c];
			}
		}
	}
	return soma;
}


void main(){
	int mat[TL][TC], somando[TL][TC];
	carregar_matriz(mat);
	exibir_matriz(mat);
	printf("Soma: %d", soma_matriz(mat));
}
