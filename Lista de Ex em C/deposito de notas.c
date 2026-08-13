#include <stdio.h>
int main (void){
    
    float deposito;
    int n200, n100, n50, n20, n10, n5, n2;
    
    scanf("%f", &deposito);
    
    while(deposito >= 200){
        n200 +=1;
        deposito = deposito - 200;
        
    }
    
    while(deposito >= 100){
        n100 +=1;
        deposito = deposito - 100;
        
    }
    
    while(deposito >= 50){
        n50 +=1;
        deposito = deposito - 50;
        
    }
    
    while(deposito >= 20){
        n20 +=1;
        deposito = deposito - 20;
        
    }
    
    while(deposito >= 10){
        n10 +=1;
        deposito = deposito - 10;
        
    }
    
    while(deposito >= 5){
        n5 +=1;
        deposito = deposito - 5;
        
    }
    
    while(deposito >= 2){
        n2 +=1;
        deposito = deposito - 2;
        
    }
    
    
    
    printf("%d nota de R$200,00\n%d nota de R$100,00\n%d nota de R$50,00\n%d nota de R$20,00\n%d nota de R$10,00\n%d nota de R$5,00\n%d nota de R$2,00", n200, n100, n50, n20, n10, n5, n2);
    
    return 0;
}