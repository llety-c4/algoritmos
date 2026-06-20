#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-47");
	printf("\n Um estudante quer praticar multiplicação usando a estrutura do...while. ");
	printf("\n O programa deve receber um número e exibir sua tabuada de 1 até 10");
	printf("\n********************************************************************");
	
	
    int num, i = 1;

    printf("\n Digite um numero: ");
    scanf("%d", &num);

    do {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    } while(i <= 10);

    return 0;
}
