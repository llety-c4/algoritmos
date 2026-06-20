#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-20");
	printf("Uma agenda digital precisa descobrir se determinado ano terá 366 dias");
	printf("O usuário informa um ano, e o programa deve verificar se ele é bissexto ou não.");
	
	int ano;
	
	printf("\n digite o ano:");
	scanf("%d",&ano);
	
	if(ano % 4==0 && ano % 100 != 0 || ano % 400==0)
	{
		printf(" ano bissexto\n");
	}
	else 
	{
		printf("ano nao bissexto");
	}
	
	return 0;
}
