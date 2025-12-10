#include <stdio.h>
#include "fracao.h"

int main(void){

	Frac value1 = criar(1,1);
	Frac value2 = criar(1,1);

	int option =1;

	while(option != 9){
		printf("ESCOLHA UMAS DA OPÇÕES\n");	
		printf("1 - Setar valor frac 1\n");
		printf("2 - Setar valor 2\n");
		printf("3 - Soma de fracoes\n");
		printf("4 - Diferenca de fracoes\n");
		printf("5 - Produto de Fracoes\n");
		printf("6 - Divisao de fracoes\n");	
		printf("9 - Sair\n");
		scanf("%d", &option);
		switch(option){
			case 1:
				int numerador, denominador;
				printf("Quais o valores para a fracao 1?");
				scanf("%d %d", &numerador, &denominador);
				value1 = criar(numerador, denominador);
				break;	
			case 2:
				int numerador1, denominador1;
				printf("Quais o valores para a fracao 2?");
				scanf("%d %d", &numerador1, &denominador1);
				break;
			case 3:
				printf("O valor da soma das fracoes eh\n");
				mostrar(soma(value1,value2)); 
				break;	
			case 4:
				printf("O valor da diferenca das fracoes eh\n");
				mostrar(subtrair(value1,value2));
				break;	
			case 5:
				printf("O valor do produto das fracoes eh\n");
				mostrar(produto(value1, value2));
				break;
			case 6:
				printf("O valor da razao das fracoes eh\n");
				mostrar(produto(value1, value2));
				break;
			break;
			case 9:
				printf("tchau!\n");	
			break;
			default:
				printf("Valor nao reconhecido\n");	
		}
	}
}
