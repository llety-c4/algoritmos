#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-45");
	printf("\n Um caixa eletrônico simples apresenta opções ao usuário");
	printf("\n O programa deve exibir um menu repetidamente até que a opção “sair” seja escolhida");
	printf("\n********************************************************************");
	
	
    int opcao;

    do {
        printf("\n1 - Opcao 1\n");
        printf("2 - Opcao 2\n");
        printf("3 - Sair\n");
        scanf("%d", &opcao);

    } while(opcao != 3);

    return 0;
}
