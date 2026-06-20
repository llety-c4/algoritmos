#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-53");
	printf("\n Um programa de cadastro possui um menu simples de opções");
	printf("Após cada operação, o sistema deve perguntar se o usuário deseja sair. O menu continuará aparecendo até ");
	printf("que o usuário digite a letra “s”                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 ");
	printf("\n********************************************************************");
	
	
    char sair;

    do {
        printf("Executando operacao...\n");

        printf("Deseja sair? (s/n): ");
        scanf(" %c", &sair);

    } while(sair != 's');

    return 0;
}
