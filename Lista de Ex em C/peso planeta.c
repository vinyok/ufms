#include <stdio.h>
int main (void){
    float pesoTerra, pesoPlaneta;
    int nrPlaneta;
    
    scanf("%f %d", &pesoTerra, &nrPlaneta);
    
    switch(nrPlaneta){
        case 1:
                pesoPlaneta = (pesoTerra / 10) * 0.37;
                break;
        case 2:
                pesoPlaneta = (pesoTerra / 10) * 0.88;
                break;
        case 3:
                pesoPlaneta = (pesoTerra / 10) * 0.38;
                break;
        case 4:
                pesoPlaneta = (pesoTerra / 10) * 2.64;
                break;
        case 5:
                pesoPlaneta = (pesoTerra / 10) * 1.15;
                break;
        case 6:
                pesoPlaneta = (pesoTerra / 10) * 1.17;
                break;
                
        //coloco um default? formula errada? poderia ter colocado o print dentro dos casos com os nomes dos planetas?
    }
    
    printf("\nSeu peso em outro planeta: %.3fKgs", pesoPlaneta);
    
    
    
    return 0;
}