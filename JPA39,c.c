#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-51");
	printf("\n Uma corrida escolar utiliza uma contagem regressiva antes da largada ");
	printf("\n O programa deve mostrar os números de 10 até 1 em ordem decrescente utilizando do...while.");
	printf("\n********************************************************************");
	
	
    int i = 10;

    do {
        printf("\n%d\n", i);
        i--;
    } while(i >= 1);

    return 0;
}
