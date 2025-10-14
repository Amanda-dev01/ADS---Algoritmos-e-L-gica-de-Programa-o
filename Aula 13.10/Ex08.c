#include <stdio.h>
#include <conio.h>
#include <string.h>

#define TL 5
#define TC 5

//8.	Faça um programa para gerar automaticamente números entre 0 e 99 de uma cartela de bingo. Sabendo que cada cartela deverá conter 5 linhas de 5 números, gere estes dados de modo randômico. O programa deve exibir na tela a cartela gerada.
//Para fazer com que um número 'x' receba um valor randômico entre 0 e 99, fazemos:

//limite = 99
//x = ( rand() % limite) -> função randômica que calcula um número aleatório até o limite
//usleep(100000) -> pausa o software por um período de tempo. Necessário utilizar a biblioteca #include <unistd.h>
//Utilizar a função srand(time(NULL)) para não gerar números sempre iguais. Necessário utilizar a biblioteca #include <time.h>

//Obs.: tratar número repetidos. Não pode ter número repetidos na matriz.


void main(){
	int i, limite = 99, x;
	for (i=0; i<=99; i++){
		x = rand() % limite;
		
		printf("\n%d", x);
	}
}
