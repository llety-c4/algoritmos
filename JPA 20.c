#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-33");
	printf("\n Um aplicativo educacional deseja destacar os números múltiplos de 3 para os alunos. ");
	printf("O programa deve listar todos os múltiplos de 3 entre 1 e 30");
	printf("\n********************************************************************");

    int i;

    for(i = 3; i <= 30; i += 3) 
	{
        printf("\n%d\n", i);
    }

    return 0;
}
