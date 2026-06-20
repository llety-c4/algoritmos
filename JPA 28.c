#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-40");
	printf("\n Um aluno deseja praticar multiplicação usando repetição. ");
	printf("O programa deve receber um número e mostrar sua tabuada de 1 a 10 utilizando while.");
	printf("\n********************************************************************");
	

    int num, i = 1;

    printf("\n Digite um numero: ");
    scanf("%d", &num);

    while(i <= 10) {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    }

    return 0;
}
