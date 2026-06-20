#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-42");
	printf("\n Uma pesquisa escolar precisa analisar números digitados pelos participantes.");
	printf("\n O programa deve pedir 10 números e informar quantos deles são ímpares.");
	printf("\n********************************************************************");
	

    int num, i = 1, impares = 0;

    while(i <= 10) {
        printf("\n Digite um numero: ");
        scanf("%d", &num);

        if(num % 2 != 0) {
            impares++;
        }

        i++;
    }

    printf("\n Quantidade de impares: %d\n", impares);

    return 0;
}
