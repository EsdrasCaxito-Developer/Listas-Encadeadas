#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

struct no{
    int valor;
    struct no* prox;
};

// INSERÇÃO

lista* inserirInicio(lista* l, int n){
    lista* novo = malloc(sizeof(lista));
    
    if(novo != NULL){
        novo->valor = n;
        novo->prox = l;
    }
    
    return novo;
}

lista* inserirFim(lista* l, int n){
    lista* novo = malloc(sizeof(lista));
    
    if(novo != NULL){
        novo->valor = n;
        novo->prox = NULL;
        
        if(l==NULL) return novo;
        
        lista* aux = l;
        
        while(aux->prox != NULL){
            aux = aux->prox;
        }
        
        aux->prox = novo;
    }
    
    return l;
}

lista* inserirFimRecursivo(lista* l, int n){
    if(l == NULL){
		lista* novo = malloc(sizeof(lista));
    	
    	if(novo){
    		novo->valor = n;
        	novo->prox = NULL;	
        	
        	return novo;
		}
	}
	
	l->prox = inserirFimRecursivo(l->prox, n);
	return l;
}

lista* inserirMeio(lista* l, int ant, int n){
    lista* novo = malloc(sizeof(lista));
    
    if(novo != NULL){
        novo->valor = n;
        novo->prox = NULL;
        
        if(l==NULL) return novo;
        
        lista* aux = l;
        
        while(aux->prox != NULL && aux->valor != ant){
            aux = aux->prox;
        }
        
        novo->prox = aux->prox;
        aux->prox = novo;
        
        return l;
    }
    
}

lista* inserirMeioRecursivo(lista* l, int ant, int n){
	if(l == NULL || l->valor == ant){
		lista* novo = (lista*) malloc(sizeof(lista));
		
		if(novo){
			novo->valor = n;
			novo->prox = l;
			
			return novo;
		}
	}
	
	l->prox = inserirMeioRecursivo(l->prox, ant, n);
	return l;
    
}

lista* inserirOrdenado (lista* l, int n){
    lista* novo = (lista*) malloc(sizeof(lista));
    
    if(novo){
        novo->valor = n;
        
        if(l == NULL || l->valor > novo->valor){
            novo->prox = l;
            l = novo;
        }
        else{
            lista* aux = l;
            
            while(aux->prox && novo->valor > aux->prox->valor){
                aux = aux->prox;
            }
            
            novo->prox = aux->prox;
            aux->prox = novo;
        }
        
        return l;
    }
}

lista* inserirOrdenadoRecursivo (lista* l, int n){
    if(l == NULL || l->valor > n){
    	lista* novo = (lista*) malloc(sizeof(lista));
    	
    	if(novo){
    		novo->valor = n;
    		novo->prox = l;
    		
    		return novo;
		}
	}
	
	l->prox = inserirOrdenadoRecursivo(l->prox, n);
	return l;
}

// REMOÇÃO E LIBERAÇÃO

lista* remover(lista* l, int n){
    lista* r = NULL;
    
    if(l != NULL){
        if(l->valor == n){
            r = l;
            l = r->prox;
        }
        
        lista* aux = l;
        
        while(aux->prox && aux->prox->valor != n){
            aux = aux->prox;
        }
        
        if(aux->prox != NULL){
            r = aux->prox;
            aux->prox = r->prox;
        	free(r);
        }
        
    }
    
    return l;
}

lista* removerRecursivo(lista* l, int n){
	lista* r = NULL;
	
	if(l == NULL) return l;
	
	if(l->valor == n){
		r = l;	
		l = r->prox;
		free(r);
		
		return l;
	}
	
	l->prox = removerRecursivo(l->prox, n);
	
	return l;
}

lista* liberarRecursivo(lista* l){
	if(!l) return l;
	
	liberar(l->prox);
	free(l);
	return NULL;
}

lista* liberar(lista* l){
	if(l){
		lista* aux = l->prox;
		
		while(aux){
			free(l);
			l = aux;
			aux = aux->prox;
		}
	}
	
	return NULL;
}

lista* removerRepetidos(lista* l){
	if(l){
		lista *atual = l, *r = NULL;
		
		while(atual){
			lista *ant = atual, *corredor = atual->prox;
			
			while(corredor){
				if(atual->valor == corredor->valor)	{
					r = corredor;			
					corredor = r->prox;
					ant->prox = corredor;
					free(r);
				}
				else{
					ant = corredor;
					corredor = corredor->prox;
				}
			}
			
			atual = atual->prox;
		}
	}
	
	return l;
}

// PERCURSO E CONSULTA

lista* buscarItemRecurisvo(lista* l, int n){
	if(l->valor == n) return l;
	
	return buscarItem(l->prox, n);
}

lista* buscarItem(lista* l, int n){
	if(l){
		while(l && l->valor != n) l = l->prox;
		return l;
	}
	
}

void imprimir(lista* l){
    int c=0;
    
    while(l != NULL){
        printf("\nItem %d - %d", c+1, l->valor);
        l = l->prox;
        c++;
    }
}

void imprimirRecursivo(lista* l, int c){
    if(!l) return l;
    
    printf("\nItem %d - %d", c+1, l->valor);
    
    imprimirRecursivo(l->prox, c+1);
}

void imprimirItem(lista* l, int c){    
    printf("\nItem %d - %d", c+1, l->valor);
}

int tamanhoLista(lista* l){
	if(!l) return 0;
	
	return 1 + tamanhoLista(l->prox);
}
