#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-21");
	printf("Um aplicativo financeiro registra lucros e prejuízos.");
	printf("Valores positivos representam lucro e valores negativos representam prejuízo.");
	printf("O programa deve receber um número e informar se ele é positivo, negativo ou zero.");
	
	float valor;
	
	printf ("\n digite o valor:\n");
	scanf("%f",&valor);
	
	if(valor>0)
	{
		printf("lucro!");
	}
	else if(valor<0)
	{
		printf("prejuízo!!");
	}
	
	return 0;
	
	
}
	
