#include <stdio.h>

#include "fracao.h"

static void simplificar(Frac *);
Frac criar(int numerador, int denominador){
	Frac instanciado = {numerador, denominador};	
	return instanciado;
}

Frac produto(Frac x, Frac y){
	Frac resultado;
	resultado.numerador = x.numerador * y.numerador;
	resultado.denominador = x.denominador * y.denominador;
	simplificar(&resultado);	
	return resultado;
	

}

Frac dividir(Frac x, Frac y){

	Frac resultado;
	resultado.numerador = x.numerador * y.denominador;
	resultado.denominador = x.denominador * y.numerador;
	simplificar(&resultado);	
	return resultado;

}

Frac soma(Frac x, Frac y){
	Frac resultado;
	resultado.numerador = x.numerador * y.denominador + y.numerador * x.denominador;
	resultado.denominador = x.denominador * y.denominador;
	simplificar(&resultado);	
	return resultado;

}

Frac subtrair(Frac x, Frac y){
	Frac resultado;
	resultado.numerador = x.numerador * y.denominador -y.numerador * x.denominador;
	resultado.denominador = x.denominador * y.denominador;
	simplificar(&resultado);	
	return resultado;

}

static void simplificar(Frac* x){
	int cont = 2;

	while((x->numerador/2)+2>=cont && (x->denominador/2)+2>=cont){
		if(x->numerador % cont == 0 && x->denominador % cont == 0){
			x->numerador = x->numerador/cont;
			x->denominador = x->denominador/cont;
		}else{
			cont++;
		}
		
	}		

}


void mostrar(Frac x){
	if(x.numerador == 0){
		printf("0\n");
	}else if(x.denominador== 0){
		printf("+/- inf\n");
	}else{
	printf("%d/%d\n", x.numerador, x.denominador);
	}
}


















