#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-23");
	printf("Dois atletas registraram suas pontuações em uma prova.");
	printf("O sistema precisa identificar qual foi a maior pontuação.");
	printf("O programa deve receber dois números e mostrar qual deles é o maior.");
	printf("*****************************************************************************************************");

int pont1,pont2;
printf("\n digite sua pontuação:");
scanf("%d",&pont1);

printf("digite a segunda pontuação:");
scanf("%d",&pont2);

if(pont1>pont2)
{
	printf("a pontuação maior é %d", pont1);
}
else
{
	printf("a pontuação maior é %d",pont2);
}
return 0;
}
