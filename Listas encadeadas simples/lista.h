typedef struct no lista;

lista* inserirInicio(lista* l, int n);
lista* inserirFim(lista* l, int n);
lista* inserirFimRecursivo(lista* l, int n);
lista* inserirMeio(lista* l, int ant, int n);
lista* inserirMeioRecursivo(lista* l, int ant, int n);
lista* inserirOrdenado(lista* l, int n);
lista* inserirOrdenadoRecursivo(lista* l, int n);
lista* removerRepetidos(lista* l);

lista* remover(lista* l, int n);
lista* removerRecursivo(lista* l, int n);
lista* liberar(lista* l);
lista* liberarRecursivo(lista* l);

lista* buscarItem(lista* l, int n);
lista* buscarItemRecursivo(lista* l, int n);


void imprimir(lista* l);
void imprimirItem(lista* item, int c);
void imprimirRecursivo(lista* l, int c);

int tamanhoLista(lista* l);