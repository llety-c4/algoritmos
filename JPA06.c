#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-19");
	printf("Durante uma competição escolar, três alunos obtiveram pontuações diferentes.");
	printf("O sistema precisa organizar os valores do menor para o maior para facilitar a classificação.");
	printf("O programa deve receber três números e exibi-los em ordem crescente.");
	
	int a,b,c;
	
	printf("digite um numero:");
	scanf("%d",&a);
	
	printf("digite o segundo numero:");
	scanf("%d",&b);
	
	printf("digite o terceiro numero");
	scanf("%d",&c);
	
	if(a<=b && b <=c)
	{
		printf("%d %d %d",a,b,c);
	}
	else if(a<=c && c<=b)
	{
		printf("%d %d %d",a,c,b);
	}
	else if(b<=a && a<=c)
	{
		printf("%d %d %d", b,a,c);
	}
	else if(b<= c && c<=a)
	{
		printf("%d %d %d",b,c,a);
	}
	else if (b<= c && c <=a)
	{
		printf("%d %d %d",b,c,a);
	}
	else if(c<=a && a<=b)
	{
		printf("%d %d %d", c,a,b);
	}
	else{
		printf("%d %d %d", c,b,a);
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
}
