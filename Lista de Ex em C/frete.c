#include <stdio.h>
int main(void){
    
    int codRegiao, qtdPecas;
    char nomeCliente[61], nomeVendedor[61];
    float frete = 0, custoTotal = 0, valorVenda = 0, comissaoVendedor = 0, lucro = 0;
    
    printf("Informe seu código de área: \nSeu nome: \nQuantidade de peças compradas: \nNome do vendedor:\n");
    scanf("%d %s %d %s", &codRegiao, nomeCliente, &qtdPecas, nomeVendedor);
    
    switch (codRegiao){
        case 1: 
                if (qtdPecas > 1000){
                    frete = qtdPecas * 1.05;
                }
                
                else{
                frete = qtdPecas * 1.10;
                }
                
                    break;
                
        
        case 2: 
                if (qtdPecas > 1000){
                    frete = qtdPecas * 0.90;
                }
                
                else{
                frete = qtdPecas * 1.00;
                }

                    break;
        
        case 3: 
                
                if (qtdPecas > 1000){
                    frete = qtdPecas * 1.00;
                }
                
                else{
                frete = qtdPecas * 1.15;
                }
                    break;
        
        case 4: 
                
                if (qtdPecas > 1000){
                    frete = qtdPecas * 1.30;
                }
                    
                else{    
                frete = qtdPecas * 1.35;
                }
                    break;
        
        case 5: 
                
                if (qtdPecas > 1000){
                    frete = qtdPecas * 1.20;
                    break;
                }
                else{
                frete = qtdPecas * 1.25;
                }
                    
                    break;
        
    }
    
                custoTotal = qtdPecas * 7.0;
                valorVenda = custoTotal * 1.5;
                comissaoVendedor = valorVenda * 0.065;
                lucro = (valorVenda - comissaoVendedor) - custoTotal;
                
                printf("\nValor do frete: R$%.2f\nComissão vendedor: R$%.2f\nLucro: %.2f", frete, comissaoVendedor, lucro);
    
    
    return 0;
}