#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-48");
	printf("\n Faça um programa mostrando um menu de opções. Ele fica pedindo para o usuário escolher entre duas opções ");
	printf("(\n digitar 1 para mostrar uma mensagem ou 2 para sair) até que o usuário escolha a opção 2. O fluxo de execução é o");
	printf("\n seguinte:");
	printf("\n O programa exibe o menu com as opções: 1 - Mensagem ou 2 - Sair.");
	printf("\n Se o usuário escolher 1, ele imprime a mensagem Voce escolheu a mensagem!");
	printf("\n O programa continuará executando o menu até que o usuário escolha 2 para sair.");
	printf("\n********************************************************************");
	
	
    int opcao;

    do {
        printf("\n1 - Mensagem\n");
        printf("2 - Sair\n");
        scanf("%d", &opcao);

        if(opcao == 1) {
            printf("Voce escolheu a mensagem!\n");
        }

    } while(opcao != 2);

    return 0;
}
