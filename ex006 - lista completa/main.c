
#include <stdio.h>
#include "lista.h"

int main()
{
    lista* l = NULL;
    int n, ant;
    
    for(int i=0; i<4; i++){
        scanf("%d", &n);
        //l = inserirInicio(l, n);
        l = inserirOrdenado(l, n);
    }
    
    if(l != NULL){
        imprimir(l);
        
        printf("\n\nInforme o novo elemento: ");
        scanf("%d", &n);
        printf("Informe o elemento anterior: ");
        scanf("%d", &ant);
    
        l = inserirMeio(l, ant, n);
        imprimir(l);
        
        printf("\n\nInforme o elemento: ");
        scanf("%d", &n);
        
        l = remover(l, n);
        imprimir(l);
        
    }
    return 0;        
}