#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-59");
	printf("\n Um robô de entregas autônomo está andando por uma fábrica. Ele lê placas com letras que  ");
	printf("\n indicam para qual direção ele deve virar nas esquinas dos corredores. ");
	printf("\n O Exercício: Faça um programa que leia uma letra maiúscula digitada e exiba o comando de voz ");
	printf("\n do robô:");
	printf("\n 'N': Seguir para o Norte.");
	printf("\n'S': Seguir para o Sul.");
	printf("\n 'L': Virar à Leste (Direita).");
	printf("\n 'O': Virar à Oeste (Esquerda)");
	printf("\n Qualquer outra letra: Comando inválido! Pare o robô");
	printf("\n********************************************************************");
	
	
    char direcao;

    printf("\n Digite uma letra: ");
    scanf(" %c", &direcao);

    switch(direcao) {
        case 'N':
            printf("Seguir para o Norte.");
            break;

        case 'S':
            printf("Seguir para o Sul.");
            break;

        case 'L':
            printf("Virar a Leste (Direita).");
            break;

        case 'O':
            printf("Virar a Oeste (Esquerda).");
            break;

        default:
            printf("Comando invalido! Pare o robo.");
    }

    return 0;
}
