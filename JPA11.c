#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-24");
	printf("Um sistema de cadastro eleitoral precisa verificar se uma pessoa já possui idade para votar.");
	printf("O usuário informa sua idade, e o programa deve dizer se ele pode ou não votar.");
    printf("*****************************************************************************************************");

int idade;


 printf("\n digite sua idade:");
 scanf("%d",&idade);
 
 if(idade>=16)
 {
 	printf("pode votar");
 }
 else 
 {
 	printf("não pode votar");
 }
   return 0;
}
	
