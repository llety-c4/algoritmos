#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-35");
	printf("\n Um clube de matemática quer estudar a famosa sequência de Fibonacci. ");
	printf("O programa deve pedir um valor n e mostrar os primeiros termos da sequência");
	printf("\n********************************************************************");
	

    int n, i;
    int a = 0, b = 1, prox;

    printf("Digite a quantidade de termos: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("%d ", a);

        prox = a + b;
        a = b;
        b = prox;
    }

    return 0;
}
