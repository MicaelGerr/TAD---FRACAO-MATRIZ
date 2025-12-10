#pragma onde

typedef struct Frac{
	int numerador;
	int denominador;
} Frac;


Frac criar(int, int);

Frac produto(Frac, Frac);

Frac soma(Frac, Frac);

Frac subtrair(Frac, Frac);

Frac dividir(Frac, Frac);

void mostrar(Frac);

