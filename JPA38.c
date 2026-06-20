#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-50");
	printf("\n Um aplicativo bancário aceita apenas valores positivos para depósitos");
	printf("\n O programa deve pedir ao usuário um número positivo e continuar solicitando enquanto ele digitar valores ");
	printf("\n menores ou iguais a zero");
	printf("\n********************************************************************");
	

    int num;

    do {
        printf("\n Digite um numero positivo: ");
        scanf("%d", &num);

    } while(num <= 0);

    printf("Numero valido!\n");

    return 0;
}
