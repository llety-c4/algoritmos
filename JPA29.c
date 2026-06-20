#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-41");
	printf("\n Um estudante deseja verificar se determinado número é primo utilizando outro tipo de repetição.");
	printf("O programa deve testar se o número possui apenas dois divisores usando while.");
	printf("\n********************************************************************");
	
	
    int num, i = 2, primo = 1;

    printf("\n Digite um numero: ");
    scanf("%d", &num);

    if(num <= 1) {
        primo = 0;
    }

    while(i < num) {
        if(num % i == 0) {
            primo = 0;
        }
        i++;
    }

    if(primo == 1) {
        printf("\n O numero e primo.\n");
    } else {
        printf("\n O numero nao e primo.\n");
    }

    return 0;
}
