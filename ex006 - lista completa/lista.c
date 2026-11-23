#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

struct no{
    int valor;
    struct no* prox;
};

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
        
        if(aux->prox != NULL){
            novo->prox = aux->prox;
            aux->prox = novo;
        }
        
        return l;
    }
    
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
        }
        
        free(r);
    }
    
    return l;
}

void imprimir(lista* l){
    int c=0;
    
    while(l != NULL){
        printf("\nItem %d - %d", c+1, l->valor);
        l = l->prox;
        c++;
    }
}