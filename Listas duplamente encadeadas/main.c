#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

typedef struct no{
	int valor;
	struct no* prox;
	struct no* ant;
}LDL;

LDL* inserirInicio(LDL* l, int n){
	LDL* novo = (LDL*) malloc(sizeof(LDL));
	
	if(novo){
		novo->valor = n;
		novo->prox = l;
		novo->ant = NULL;
		if(l) l->ant = novo;
		
		
		return novo;
	}
}

LDL* inserirFim(LDL* l, int n){
	LDL* novo = (LDL*) malloc(sizeof(LDL));
	
	if(novo){
		novo->valor = n;
		novo->prox = NULL;
		novo->ant = NULL;
		
		if(l == NULL) return novo;
		
		LDL* aux = l;
		
		while(aux->prox) aux = aux->prox;
		
		aux->prox = novo;
		novo->ant = aux;
		
		return l;
	}
}

LDL* inserirMeio(LDL* l, int n, int m){
	LDL* novo = (LDL*) malloc(sizeof(LDL));
	
	if(novo){
		novo->valor = n;
		novo->prox = NULL;
		novo->ant = NULL;
		
		if(l == NULL) return novo;
		else if(l->valor == m){
			novo->prox = l;
			l->ant = novo;

			return novo;
		}
		else{
			LDL* aux = l;
			
			while(aux->prox && aux->prox->valor != m) aux = aux->prox;
			
			novo->prox = aux->prox;
			novo->ant = aux;
			aux->prox->ant = novo;
			aux->prox = novo;
			
			return l;
		}
	}
}

LDL* inserirOrdenado(LDL* l, int n){
	LDL* novo = (LDL*) malloc(sizeof(LDL));
	
	if(novo){
		novo->valor = n;
		novo->prox = NULL;
		novo->ant = NULL;
		
		if(l == NULL) return novo;
		else if(l->valor > n){
			novo->prox = l;
			l->ant = novo;

			return novo;
		}
		else{
			LDL* aux = l;
			
			while(aux->prox && aux->prox->valor < n) aux = aux->prox;
			
			novo->prox = aux->prox;
			novo->ant = aux;
			if(aux->prox) aux->prox->ant = novo;
			aux->prox = novo;
			
			return l;
		}
	}
}

LDL* remover(LDL* l, int n){
	if(l){
		LDL* r = NULL;
		
		if(l->valor == n){
			r = l;
			l = r->prox;
			l->ant = r->ant;
		}
		else{
			LDL* aux = l;
			
			while(aux->prox && aux->prox->valor != n) aux = aux->prox;
			
			if(aux->prox){
				r = aux->prox;
				aux->prox = r->prox;
				aux->ant = r->ant;
			}
		}
		
		free(r);
		return l;
	}
}

LDL* removerRepetidos(LDL* l){
	if(l){
		LDL* atual = l;
		while(atual){
			LDL *anterior = atual, *corredor = atual->prox;
			
			while(corredor){
				if(atual->valor == corredor->valor){
					LDL* r = corredor;
					corredor = corredor->prox;
					anterior->prox = corredor;
					
					free(r);
				}
				else{
					anterior = corredor;
					corredor = corredor->prox;
				}
			}
			atual = atual->prox;
		}
	}
	
	return l;
}

LDL* liberar(LDL* l){
	if(l == NULL) return l;
	
	liberar(l->prox);
	free(l);
	
	return NULL;
}

LDL* buscar(LDL* l, int n){
	if(l == NULL || l->valor == n) return l;
	
	buscar(l->prox, n);
}

int tamanhoLista(LDL* l){
	if(l == NULL) return 0;
	
	return 1 + tamanhoLista(l->prox);
}

void mostrar(LDL* l){
	if(l == NULL) return;
	
	printf("%d ", l->valor);
	
	mostrar(l->prox);
}

void mostrarItem(LDL* l){
	if(l == NULL) return;
	
	printf("%d ", l->valor);
}


int main(int argc, char *argv[]) {
	
	return 0;
}