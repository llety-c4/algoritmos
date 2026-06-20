#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-36");
	printf("\n Uma criança está aprendendo contagem numérica no computador.");
	printf("O programa deve imprimir os números de 1 até 10 usando while.");
	printf("\n********************************************************************");
	

    int i = 1;

    while(i <= 10) {
        printf("\n%d\n", i);
        i++;
    }

    return 0;
}
