#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-34");
	printf("\n Um estudante está aprendendo sobre números primos e quer automatizar a verificação.");
	printf("O programa deve receber um número e informar se ele é primo utilizando for");
	printf("\n********************************************************************");
	
	
    int num, i, primo = 1;

    printf("\n Digite um numero: ");
    scanf("%d", &num);

    if(num <= 1) {
        primo = 0;
    }

    for(i = 2; i < num; i++) {
        if(num % i == 0) {
            primo = 0;
        }
    }

    if(primo == 1) {
        printf("O numero e primo.\n");
    } else {
        printf("O numero nao e primo.\n");
    }

    return 0;
}
