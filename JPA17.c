#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");
	
	printf("******************************************************************");
	printf("*Leticia de Oliveira Campos RA-0028096");
	printf("* Programa JPA-30");
	printf("Um aluno de matemática precisa calcular o fatorial de alguns números para resolver exercícios escolares");
	printf("O programa deve receber um número e calcular seu fatorial utilizando for");
	printf("********************************************************************");
	

    int num, i;
    long long fatorial = 1;

    printf("\n Digite um numero: ");
    scanf("%d", &num);

    for(i = 1; i <= num; i++) {
        fatorial *= i;
    }

    printf("O fatorial de %d e %lld\n", num, fatorial);

    return 0;
}
