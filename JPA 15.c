#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main (){
	
	setlocale(LC_ALL,"portuguese");
	
	printf("**********************************************************");
	printf("\n *Leticia de Oliceira Campos RA-0028096");
	printf("\n* Programa JPA-28");
	printf("\n Uma loja deseja calcular rapidamente a soma de uma sequência de números para um relatório simples");
	printf("O programa deve calcular a soma dos números de 1 até 100 utilizando um laço for.");
	printf("\n***********************************************************\n");
	
	int i, soma = 0;

    for(i = 1; i <= 100; i++) {
        soma += i;
    }

    printf("A soma dos numeros de 1 a 100 e: %d\n", soma);

    return 0;

}
