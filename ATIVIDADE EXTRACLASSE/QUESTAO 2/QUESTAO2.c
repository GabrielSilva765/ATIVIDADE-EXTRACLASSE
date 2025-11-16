#include <stdio.h>


int ano_bissexto(int ano){
	if (ano%400==0 || (ano%4==0 && ano%100!=0)){
		return 1;
	}else{
		return 0;
	}
}

int main(){
	
	int Ano, a;
	
	printf("Digite um ano: ");
	scanf("%d", &Ano);
	
	a=ano_bissexto(Ano);
	if (a==1){
		printf("É um ano bissexto");
	}else{
		printf("Não é um ano bissexto");
	}
	
	return 0;
}