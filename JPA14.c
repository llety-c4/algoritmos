#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	 
	 setlocale(LC_ALL,"portuguese");
	printf("***********************************************************************************************");
    printf("\n * Leticia de OLiveira Campos - RA- 0028096");
    printf(" \n * Programa- JPA-27");
    printf("Um estudante está treinando matemática e deseja visualizar rapidamente a tabuada de um número ");
    printf("O programa deve receber um número digitado pelo usuário e mostrar sua tabuada de 1 a 10 usando for ");
    printf("\n************************************************************************************************\n");
    
    int num,i;
    
    printf("\n digite o numero :");
    scanf("%d", &num);
    
    
    for(i=1;i<= 10;i++)
    {
    	printf("%d * %d=%d\n", num,i,num * i);
	}
     return 0;
}
