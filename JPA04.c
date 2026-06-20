#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-17");
	printf("\n Você foi contratado para programar o sistema de segurança de uma nova montanha-russa");
    printf("em um parque de diversões");
    printf("Por motivos de segunranças, existe uma altura mínima de 140 metros(1,40m) para poder entrar no brinquedo");
    printf("Na entrada, há um sensor digital que mede a altura da criança em centimetros. O seu trabalho");
    printf("é criar o algoritmo que lê essa altura e decide se o painel vai acender a luz verde(liberado)");
    printf("ou luz vermelha(barrado)\n");
    
    int altura;
    
    printf("digite a altura da criança:\n");
    scanf("%d",&altura);
    
    if(altura >=140)
	{
    	printf("luz verde:liberado!\n");
   	}
   	else
   	{
   		printf("luz vermelha: barrada!\n");
	   }
}
