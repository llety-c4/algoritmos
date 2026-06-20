#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-38");
	printf("\n Um sistema de acesso precisa garantir que apenas usuários autorizados entrem.");
	printf("O programa deve solicitar a senha repetidamente até que o usuário digite a senha correta.");
	printf("\n********************************************************************");
	
	
    int senha;

    printf("\n Digite a senha: ");
    scanf("%d", &senha);

    while(senha != 1234) {
        printf("Senha incorreta. Tente novamente: ");
        scanf("%d", &senha);
    }

    printf("Acesso liberado!\n");

    return 0;
}

