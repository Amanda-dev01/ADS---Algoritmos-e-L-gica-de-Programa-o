#include <stdio.h>
#include <conio.h>

#define TL 4
#define TC 4

//3.	Ler uma matriz SOMA 4x4, calcular e escrever as seguintes somas:
//a) da linha 3
//b) da coluna 2
//c) de todos os elementos da matriz

void ler_matriz(int mat[TL][TC]) {
    int l, c;
    for (l = 0; l < TL; l++) {
        for (c = 0; c < TC; c++) {
            printf("Digite o valor para mat[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
}

int soma_linha(int mat[TL][TC], int linha) {
    int soma = 0, c;
    for (c = 0; c < TC; c++) {
        soma += mat[linha][c];
    }
    return soma;
}

int soma_coluna(int mat[TL][TC], int coluna) {
    int soma = 0, l;
    for (l = 0; l < TL; l++) {
        soma += mat[l][coluna];
    }
    return soma;
}

int soma_total(int mat[TL][TC]) {
    int soma = 0, l, c;
    for (l = 0; l < TL; l++) {
        for (c = 0; c < TC; c++) {
            soma += mat[l][c];
        }
    }
    return soma;
}

int main(void) {
    int matriz[TL][TC];

    ler_matriz(matriz);

    int soma_L3 = soma_linha(matriz, 2);     
    int soma_C2 = soma_coluna(matriz, 1);  
    int soma_todos = soma_total(matriz);

    printf("\nSoma da linha 3: %d\n", soma_L3);
    printf("Soma da coluna 2: %d\n", soma_C2);
    printf("Soma de todos os elementos: %d\n", soma_todos);
}
