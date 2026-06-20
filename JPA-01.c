#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	printf("\n********************************************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-14-Uma fabrica de estruturas metálicas produz suporte em formato de triângulo para eventos e construções.");
    printf("Antes da fabricação, o sistema precisa verificar o tipo do triângulo com base nas medidas informadas pelo operador.");
    printf("\n O programa deve receber os três lados do triângulo e informar se ele é:");
    printf("\n * Equilatero- todos os lados iguais");
    printf("\n * Isosceles- dois lados iguais");
    printf("\n***************************************************************************************************************");


int lado1,lado2,lado3;

printf("\n digite o lado 1 do triângulo\n");
scanf("%d",&lado1);
printf("digite o lado 2 do triângulo\n");
scanf("%d",&lado2);
printf("digite o lado 3 do triângulo\n");
scanf("%d",&lado3);

if(lado1==lado2 && lado2==lado3)
{
	printf("equilatero\n");
	
}
else if(lado1==lado2 || lado1==lado3 ||lado2==lado3)
{
	printf("isosceles\n");
}
else 
{
	printf("escaleno\n");
}


}
