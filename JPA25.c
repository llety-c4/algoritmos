#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-37");
	printf("\n Um caixa simples de mercado precisa somar valores digitados pelo operador");
	printf("O programa deve continuar recebendo números até que o usuário digite 0 e, ao final, mostrar a soma total");
	printf("\n********************************************************************");
	
	
    int num, soma = 0;

    printf("\n Digite um numero (0 para parar): ");
    scanf("%d", &num);

    while(num != 0) {
        soma += num;

        printf("\n Digite um numero (0 para parar): ");
        scanf("%d", &num);
    }

    printf("\n Soma total = %d\n", soma);

    return 0;
}

