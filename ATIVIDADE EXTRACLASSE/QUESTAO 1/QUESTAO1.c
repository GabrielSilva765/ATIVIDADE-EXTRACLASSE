#include <stdio.h>

float Media(int x[10]){
    
    int soma=0,i;
    float media1;
    for(i=0; i<10;i++){
        soma += x[i];
    }
    
    media1 = soma/10.0;
  
    return media1;
}
int compara (int x[10]){
    int maior=0, i, menor=x[0];
    
    for(i=0; i<10; i++){
        if(x[i]>maior){
            maior = x[i];
        }
        if(x[i]<menor){
            menor=x[i];
        }
    }
    
    printf("O maior número é %d e o menor é %d \n", maior, menor);
    return 0;
}
int pares(int x[10]){
    int par=0, i;
    for(i=0; i<10; i++){
        if(x[i]%2 == 0){
            par++;
        }
    }
    printf("Há %d números pares",par);
    return par;
}

int main(){
    
    int nums[10], i, soma=0;
    float media;
    
    printf("Digite dez números inteiros: ");
  
    for(i=0; i<10;i++){
        printf("Número %d: ", i+1);
        scanf("%d", &nums[i]);
    }
    media=Media(nums);
    printf("A média é: %.2f\n", media);
    compara(nums);
    pares(nums);
    
    
    
    return 0;
}