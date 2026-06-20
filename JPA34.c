#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-46");
	printf("\n Uma escola está ensinando estruturas de repetição para iniciantes em programação.");
	printf("\n O programa deve imprimir os números de 1 até 10, um por linha, utilizando do...while");
	printf("\n********************************************************************");
	
	
    int i = 1;

    do {
        printf("\n%d\n", i);
        i++;
    } while(i <= 10);

    return 0;
}
