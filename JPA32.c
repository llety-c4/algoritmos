#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-44");
	printf("\n Um sistema bancário deseja identificar quantos dígitos possui um número informado. ");
	printf("\n O programa deve receber um número positivo e mostrar quantos dígitos ele possui.");
	printf("\n********************************************************************");
	

    int num, cont = 0;

    printf("\n Digite um numero positivo: ");
    scanf("%d", &num);

    do {
        cont++;
        num = num / 10;
    } while(num > 0);

    printf("\n Quantidade de digitos: %d\n", cont);

    return 0;
}
