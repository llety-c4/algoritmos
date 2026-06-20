#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-54");
	printf("\n Um jogo educativo aceita apenas níveis de dificuldade entre 1 e 5 ");
	printf("\n O programa deve pedir ao usuário um número dentro desse intervalo e continuar solicitando enquanto o");
	printf("valor digitado for inválido");
	printf("\n********************************************************************");
	
	
    int num;

    do {
        printf("\n Digite um numero entre 1 e 5: ");
        scanf("%d", &num);

    } while(num < 1 || num > 5);

    printf("Numero valido!\n");

    return 0;
}
