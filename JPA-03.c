#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	printf("\n********************************************************************************************************************");
	printf("\n * leticia de Oliveira Campos - RA 0028096");
	printf("\n * O programa JPA-16-Uma lanchonete criou uma promoção especial.");
	printf(" \n Se o numero do pedido for múltiplo de 3, o cliente ganha um refrigerante");
    printf("\n Se o numero do pedido for multiplo de 5, ganha uma sobremesa\n");
    printf("\n Se for mútiplo dos dois, ganha os dois brindes");
    printf("\n O programa deve verificar o numero do pedido e informar qual prêmio o cliente ganhou.");
    printf("\n********************************************************************************");
    
    int pedido;
}
    
     printf("\n\nDigite o numero do pedido: ");
    scanf("%d", &pedido);

    if(pedido % 3 == 0 && pedido % 5 == 0){
        printf("\nParabens! Voce ganhou um refrigerante e uma sobremesa.");
    }
    else if(pedido % 3 == 0){
        printf("\nParabens! Voce ganhou um refrigerante.");
    }
    else if(pedido % 5 == 0){
        printf("\nParabens! Voce ganhou uma sobremesa.");
    }
    else{
        printf("\nInfelizmente voce nao ganhou nenhum brinde.");
    }

    return 0;
}
