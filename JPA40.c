#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-52");
	printf("\n Um sistema de pontuação recebe vários valores digitados pelo usuário");
	printf("Os números devem ser somados continuamente até que seja digitado um número múltiplo de 10. Ao final, o");
	printf("programa deve mostrar a soma total dos valores informados.");
	printf("\n********************************************************************");
	

    int num, soma = 0;

    do {
        printf("\n Digite um numero: ");
        scanf("%d", &num);

        soma += num;

    } while(num % 10 != 0);

    printf("\n Soma total = %d\n", soma);

    return 0;
}
