#include <stdio.h>


float Soma (float x, float y){
	float soma = x + y;
	printf("A soma é: %.2f", soma);
	return soma;
}
float Sub (float x, float y){
	float sub = x - y;
	printf("A subtração é: %.2f", sub);
	return sub;
}
float Mult (float x, float y){
	float mult = x * y;
	printf("O produto é: %.2f", mult);
	return mult;
}
float Div (float x, float y){
	float div = x / y;
	if(y==0){
		printf("Error. Não existe divisão por zero.");
	}else{
	printf("A divisão é: %.2f", div);	
	}

	return div;
}


int main (){
	
	int opcao;
	float a, b;
	
	printf("Escolha o número da operação desejada: \n");
	printf("1 - Soma;\n");
	printf("2 - Subtração;\n");
	printf("3 - Multiplicação;\n");
	printf("4 - Divisão.\n");
	scanf("%d", &opcao);
	
	if(opcao <=4 && opcao >=1 ){
		printf("Informe um número: ");
		scanf("%f", &a);
	
		printf("Informe outro número: ");
		scanf("%f", &b);
	}

	
	switch(opcao){
		case 1:
			Soma(a, b);
			break;
		case 2:
			Sub(a, b);
			break;
		case 3:
			Mult(a, b);
			break;
		case 4:
			Div(a,b);
			break;
		default:
			printf("Programa finalizado.");
	}
	
	return 0; 
}