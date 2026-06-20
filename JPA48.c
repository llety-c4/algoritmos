#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-60");
	printf("\n O sistema de catracas de uma empresa precisa saber se um funcionário pode entrar no prédio ");
	printf("\n No sábado e no domingo a empresa fecha, e a entrada só é permitida de segunda a sexta-feira  ");
	printf("\n O Exercício: Crie um script que receba um número de 1 a 7 (onde 1 é Domingo, 2 é Segunda, e");
	printf("\n assim por diante). O programa deve agrupar os casos e exibir se é um dia de trabalho ou ");
	printf("\n descanso:");
	printf("\n 2, 3, 4, 5, 6: Exibir Dia Útil. Acesso liberado para o trabalho");
	printf("\n 1, 7: Exibir Fim de Semana. Prédio fechado");
	printf("Outros números: Número de dia inválido");
	printf("\n********************************************************************");
	

    int dia;

    printf("Digite um numero de 1 a 7: ");
    scanf("%d", &dia);

    switch(dia) {

        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("Dia Util. Acesso liberado para o trabalho.");
            break;

        case 1:
        case 7:
            printf("Fim de Semana. Predio fechado.");
            break;

        default:
            printf("Numero de dia invalido.");
    }

    return 0;
}
