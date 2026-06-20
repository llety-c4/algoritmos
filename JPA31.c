#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-43");
	printf("\n Um professor propôs um desafio para calcular apenas os números pares de uma sequência.");
	printf("\n O programa deve somar todos os números pares entre 1 e 100 utilizando while.");
	printf("\n********************************************************************");
	

    int i = 2, soma = 0;

    while(i <= 100) {
        soma += i;
        i += 2;
    }

    printf("\n Soma dos pares = %d\n", soma);

    return 0;
}
