#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-49");
	printf("\n Uma escola criou um sistema simples para liberar o acesso ao laboratório de informática ");
	printf("\n O programa deve solicitar a senha do usuário repetidamente até que ele digite a senha correta (1111). ");
	printf("\n Quando acertar, o sistema deve mostrar a mensagem “Acesso liberado!”.");
	printf("\n********************************************************************");
	
	
    int senha;

    do {
        printf("Digite a senha: ");
        scanf("%d", &senha);

    } while(senha != 1111);

    printf("Acesso liberado!\n");

    return 0;
}
