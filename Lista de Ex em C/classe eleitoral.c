#include <stdio.h>
int main (void){
    
    int idade;
    
    scanf("%d", &idade);
    if(idade < 16){
        printf("Não Eleitor");
    }
    
    if(idade >= 18 && idade <= 65){
        printf("Eleitor Obrigatório");
    }
    
    if(idade >= 16 && idade <= 17 || idade > 65){
        printf("Eleitor Facultativo");
    }
    
    return 0;
}