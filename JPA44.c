#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-56");
	printf("\n Você está programando o totem de autoatendimento de uma lanchonete. O cliente vê uma tela  ");
	printf("\n com as opções de combos e digita o número do seu pedido.  ");
	printf("\n O Exercício: Crie um algoritmo que leia um número inteiro de 1 a 4 correspondente ao combo ");
	printf("\n escolhido e mostre o nome do prato e o valor:");
	printf("\n 1: Combo Hamburguer + Batata + Refri - Reais 30,00");
	printf("\n 2: Combo Pizza Brotinho + Refri - Reais 25,00");
	printf("\n 3: Combo Salada + Suco Natural - Reais 22,00");
	printf("\n 4: Combo Balde de Frango + Molho - Reais 35,00");
	printf("\n Caso digite qualquer outro número (Default): Opção inválida! Escolha de 1 a 4.");
	printf("\n********************************************************************");
	

    int opcao;

    printf("\n Digite o numero do combo: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            printf("Combo Hamburguer + Batata + Refri - R$ 30,00");
            break;

        case 2:
            printf("Combo Pizza Brotinho + Refri - R$ 25,00");
            break;

        case 3:
            printf("Combo Salada + Suco Natural - R$ 22,00");
            break;

        case 4:
            printf("Combo Balde de Frango + Molho - R$ 35,00");
            break;

        default:
            printf("Opcao invalida! Escolha de 1 a 4.");
    }

    return 0;
}

