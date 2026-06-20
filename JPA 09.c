#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-22");
	printf("Em um jogo educativo, o participante digita um número para descobrir sua classificação.");
	printf("O programa deve verificar se o número informado é par ou ímpar.");
	printf("*****************************************************************************************************");
	
	int numero;
	
	printf(" \n digite um numero:");
	scanf("%d", &numero);

if(numero % 2==0)
{
	printf("par");
}
else 
{
	printf("impar");
}
return 0;
}
