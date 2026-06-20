#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-55");
	printf("\n Uma pesquisa escolar registra notas positivas dos participantes.");
	printf("O programa deve continuar recebendo números até que um valor negativo seja digitado. Ao final, deve");
	printf("mostrar qual foi o maior número positivo informado.");
	printf("\n********************************************************************");
	
	
    int num, maior = 0;

    do {
        printf("\n Digite um numero: ");
        scanf("%d", &num);

        if(num > maior) {
            maior = num;
        }

    } while(num >= 0);

    printf("Maior numero informado: %d\n", maior);

    return 0;
}
