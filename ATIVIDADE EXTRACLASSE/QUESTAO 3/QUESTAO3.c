#include <stdio.h>


int somar_digitos (int n){
	int soma=0, aux;
	do{
		aux=n%10;
		soma+=aux;
		n=n/10;
	}while(n!=0);
	
	return soma;
}

int main(){
	
	int num, s;
	printf("Digite um número: ");
	scanf("%d", &num);
	
	s=somar_digitos(num);
	
	printf("A soma dos dígitos é %d", s);
	
	return 0;
}