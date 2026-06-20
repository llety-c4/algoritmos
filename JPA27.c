#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-39");
	printf("\n Um sistema financeiro só aceita valores positivos para cadastro.");
	printf("\n O programa deve continuar pedindo números até que o usuário digite um número positivo.");
	printf("\n********************************************************************");
	
	
    int num;

    printf("\n Digite um numero: ");
    scanf("%d", &num);

    while(num <= 0) {
        printf("\n Digite um numero positivo: ");
        scanf("%d", &num);
    }

    printf("\n Numero valido: %d\n", num);

    return 0;
}
