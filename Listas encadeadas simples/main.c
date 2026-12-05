
#include <stdio.h>
#include "lista.h"

int main()
{
    lista *l = NULL, *item = NULL;
    int n, ant;
    
    int rs;
    
    do{
    	system("cls");
    	printf("======================== LISTA ========================\n");
    	printf("=======================================================\n\n");
    	
    	printf("1-Inserir\n");
    	printf("2-Mostrar\n");
    	printf("3-Remover\n");
    	printf("4-Remover Repetidos\n");
    	printf("5-Liberar\n");
    	printf("6-Sair\n");
    	printf("=======================================================\n");
    	scanf("%d", &rs);
    	
    	system("cls");
    	switch(rs){
    		case 1:
    			printf("\nInforme o valor: ");
    			scanf("%d", &n);
    			
    			l = inserirFim(l, n);
    			break;
    		case 2:
    			if(l) imprimirRecursivo(l, 0);
    			else printf("\nLista vazia");
    			
    			break;
    		case 3:
    			printf("\nInforme o valor: ");
    			scanf("%d", &n);
    			
    			l = removerRecursivo(l, n);
    			break;
    		case 4: 
    			l = removerRepetidos(l);
    			break;
    		case 5:
    			l = liberarRecursivo(l);
    			break;
    		default:
    			printf("\nSaindo ...");
		}
    	
		printf("\n\n");
		system("pause");
    	
	} while(rs != 6);
    
    return 0;        
}