#include <stdio.h>
#include <stdio.h>

#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-32");
	printf("\n Um professor quer demonstrar o conceito de potência ao quadrado para a turma.");
	printf("O programa deve mostrar o quadrado de cada número de 1 até 10.");
	printf("\n********************************************************************");
	
	
    int i;

    for(i = 1; i <= 10; i++) {
        printf("%d² = %d\n", i, i * i);
    }

    return 0;
}
