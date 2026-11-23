typedef struct no lista;

lista* inserirInicio(lista* l, int n);
lista* inserirFim(lista* l, int n);
lista* inserirMeio(lista* l, int ant, int n);
lista* inserirOrdenado(lista* l, int n);
lista* remover(lista* l, int n);

void imprimir(lista* l);