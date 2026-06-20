#include <stdio.h>
#include<stdlib.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"portuguese");

    printf("******************************************************************");
	printf("*\n Leticia de Oliveira Campos RA-0028096");
	printf("* \n Programa JPA-58");
	printf("\n Você foi desafiado a criar o motor lógico de uma calculadora de bolso bem simples, daquelas ");
	printf("\n que só fazem as quatro operações básicas. ");
	printf("\n O Exercício: O algoritmo deve receber dois números reais (ex: 10 e 5) e um caractere");
	printf("\n representando a operação matemática ('+', '-', '*', '/'). Use o Switch...Case para analisar o");
	printf("\n caractere da operação e exibir o resultado do cálculo correspondente.");
	printf("\n Caso receba um símbolo diferente dos quatro: Exiba Operação matemática não reconhecida");
	printf("\n********************************************************************");
	
	
    float n1, n2;
    char op;

    printf("\nDigite dois numeros: ");
    scanf("%f %f", &n1, &n2);

    printf("Digite a operacao (+ - * /): ");
    scanf(" %c", &op);

    switch(op) {
        case '+':
            printf("Resultado = %.2f", n1 + n2);
            break;

        case '-':
            printf("Resultado = %.2f", n1 - n2);
            break;

        case '*':
            printf("Resultado = %.2f", n1 * n2);
            break;

        case '/':
            printf("Resultado = %.2f", n1 / n2);
            break;

        default:
            printf("Operacao matematica nao reconhecida");
    }

    return 0;
}
