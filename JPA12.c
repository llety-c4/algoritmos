#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-25");
	printf("Uma escola deseja automatizar a verificação das notas dos alunos.");
	printf("O sistema deve receber a média final do estudante e informar se ele foi aprovado, em recuperação ou reprovado.");
    printf("*****************************************************************************************************");
    
    float nota;
    
    printf(" \n Qual foi a média final?");
    scanf("%f",&nota);
    
    if(nota>=6)
    {
    	printf("aprovado!");
	}
	else
{
	printf("recuperação");
}
return 0;
}
