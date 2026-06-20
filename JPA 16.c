#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");
	
	printf("******************************************************************");
	printf("*Leticia de Oliveira Campos RA-0028096");
	printf("* Programa JPA-29");
	printf("Um jogo educativo precisa mostrar apenas os números pares para ensinar matemática básica.");
	printf("O programa deve exibir todos os números pares entre 0 e 50");
	printf("********************************************************************");
    int i;

    for(i = 0; i <= 50; i += 2) {
        printf("%d\n", i);
    }

    return 0;
}
