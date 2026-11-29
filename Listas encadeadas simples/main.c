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
        l = inserirFimRecursivo(l, n);
    }
    
    if(l != NULL){
        imprimir(l);
        
        printf("\n\nInforme o elemento a inserir: ");
        scanf("%d", &n);
        printf("\nInforme sua posicao: ");
        scanf("%d", &ant);
        
        l = inserirMeioRecursivo(l, n, ant);
        imprimirItem(l, 0);
        
        printf("\n");
        imprimirRecursivo(l, 0);
        
        printf("\n\nInforme o elemento a remover: ");
        scanf("%d", &n);
        
        l = remover(l, n);
        
		imprimirRecursivo(l, 0);
        
        printf("\n\nTamanho da lista: %d", tamanhoLista(l));
        
		printf("\n\nLista sem repetidos\n");
		l = removerRepetidos(l);
		imprimir(l);
		
		l = liberar(l);
        
        if(!l){
        	printf("\n\nLista vazia!");
		}
		else imprimirRecursivo(l, 0);
    }
    
    return 0;        
}