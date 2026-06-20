#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	
	setlocale(LC_ALL,"portuguese");
	printf("**********************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * programa JPA-18");
	printf("Uma escola criou um sistema simples para acesso à biblioteca digital.");
	printf("O aluno deve informar usuário e senha corretos para entrar no sistema.");
	printf("O programa deve verificar se os dados digitados estão corretos e mostrar");
	printf("uma mensagem de acesso permitido ou negado.");
	
	
	int usuario,senha;
	
	printf(" digite o usuario:");
	scanf("%d",&usuario);
	
	printf("digite a senha:");
	scanf("%d",&senha);
	
	if(usuario==123 && senha==456)
	{
		printf("acesso permitido");
	}
	else
	{
		printf("acesso negado");
	}
	
	
	
	
	
	
	
	
	
}
