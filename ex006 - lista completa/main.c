
#include <stdio.h>
#include "lista.h"

int main()
{
    lista *l = NULL, *item = NULL;
    int n, ant;
    
    for(int i=0; i<4; i++){
        scanf("%d", &n);
        //l = inserirInicio(l, n);
        //l = inserirFim(l, n);
        //l = inserirMeio(l, n);
        l = inserirOrdenado(l, n);
    }
    
    if(l != NULL){
        imprimir(l);
        
        printf("\n\nInforme o elemento a buscar: ");
        scanf("%d", &n);
        
        item = buscarItem(l, n);
        
        imprimirItem(item, 0);
        printf("\n");
        imprimirRecursivo(l, 0);
        
        printf("\n\nInforme o elemento a remover: ");
        scanf("%d", &n);
        
        l = removerRecursivo(l, n);
        
		imprimirRecursivo(l, 0);
        
        printf("\n\nTamanho da lista: %d", tamanhoLista(l));
        
        l = liberar(l);
        
        if(!l){
        	printf("\n\nLista vazia!");
		}
		else imprimirRecursivo(l, 0);
    }
    
    return 0;        
}