#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-31");
	printf("\n Uma competição escolar utiliza uma contagem regressiva antes da largada");
	printf("O programa deve mostrar os números de 10 até 1 na tela");
	printf("\n********************************************************************");
    int i;

    for(i = 10; i >= 1; i--) {
        printf("\n%d\n", i);
    }

    return 0;
}
