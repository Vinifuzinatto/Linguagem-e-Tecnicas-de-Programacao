#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

int pares(int x) {
	if(x % 2 == 0) return 1;
	
	return 0;
}

int main() {
	setlocale(LC_ALL, "Portuguese");
	
 /*printf("\nExercício 1: Faça um programa que preencha uma matriz 3x5 com números inteiros, calcule e mostre a quantidade de elementos entre 15 e 20 \n\n");

	int num[3] [5], i, j, soma = 0;
	
	srand(time(NULL));
	
	for (i = 0; i < 3; i++) {
		for(j = 0; j < 5; j++) {
			num[i] [j] = rand() % 31 + 0; //rand() % (final - incial + 1) + inicial
			printf("|%2d", num[i] [j]);
			if(num[i] [j] >= 15 && num[i] [j] <= 20) soma += num[i] [j];
		}
		printf("| \n");
	}
	
	printf("\n");
	
	for (i = 0; i < 3; i++) {
		for(j = 0; j < 5; j++) {
			if(num[i] [j] >= 15 && num[i] [j] <= 20) 
				printf("Número sorteado na posição %d - %d = %d \n", i + 1, j + 1, num[i] [j]);
		}
	}
	
	printf("\nSOMA = %d", soma); */

	
printf("\nExercício 2: Crie um programa que preencha uma matriz 2x4 com números inteiros, calcule e mostre: \n- A quantidade de elementos entre 12 e 20 em cada linha; \n- A média dos elementos pares da matriz. \n\n");

	int matriz[2][4], i, j;
	int quantidade, soma = 0, contadorPares = 0;
	
	srand(time(NULL));
	
	for (i = 0; i < 2; i++) {
	    quantidade = 0;
	
	    for (j = 0; j < 4; j++) {
	        matriz[i][j] = rand() % 31;
	        printf("|%2d", matriz[i][j]);
	
	        if (matriz[i][j] >= 12 && matriz[i][j] <= 20)
	            quantidade++;
	
	        if (pares(matriz[i][j]) == 1) {
	            soma += matriz[i][j];
	            contadorPares++;
	        }
	    }
	
	    printf("| Quantidade entre 12 e 20: %d\n", quantidade);
	}
	
	if (contadorPares > 0) printf("\nMédia dos pares = %.2f", (float)soma / contadorPares);
	else printf("\nNao existem numeros pares.");
	
	return 0;
}
