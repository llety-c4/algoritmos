#include <stdio.h>
#include<stdlib.h>
#include <string.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-57");
	printf("\n Um urso de pelúcia eletrônico tem um botão central. Cada vez que a criança aperta o botão, o  ");
	printf("\n urso fala uma frase diferente dependendo da cor que acende na sua barriga.  ");
	printf("\n O Exercício: Desenvolva a lógica do urso. O algoritmo deve receber uma palavra (texto) com a");
	printf("\n cor que acendeu e exibir a fala do brinquedo:");
	printf("\n Verde: O urso diz: Vamos brincar lá fora");
	printf("\n Amarelo: O urso diz: Estou ficando com soninho..");
	printf("\n Vermelho: O urso diz: Estou com fome, hora do lanche");
	printf("\n Caso seja outra cor: O urso apenas pisca as luzes Mensagem: Cor desconhecida");
	printf("\n********************************************************************");
	
	


    char cor[20];

    printf("\n Digite a cor: ");
    scanf("%s", cor);

    if(strcmp(cor, "verde") == 0) {
        printf("Vamos brincar la fora!");
    }
    else if(strcmp(cor, "amarelo") == 0) {
        printf("Estou ficando com soninho...");
    }
    else if(strcmp(cor, "vermelho") == 0) {
        printf("Estou com fome, hora do lanche!");
    }
    else {
        printf("Cor desconhecida");
    }

    return 0;
}
