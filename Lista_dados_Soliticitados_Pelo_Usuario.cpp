#include <stdio.h>
#include <stdlib.h>

//Estrutura base do Nó

struct No{
	int nData;
	struct No*prox;
};

void imprimirLista(struct No*L){
	printf("\nImprimindo Lista: \n");
	if(L){
		while(L != NULL){
			printf("%d ->", L->nData);
			L = L -> prox;
		}
		printf("NULL");
	}else{
		printf("Fila vazia. \n");
	}
}

//Função para remover um item da  lista (**head utilizado para alterar o valor do head original):

void removerElemento(struct No **head, int valor){
	struct No *atual = *head;
	struct No *anterior = NULL;
	
	while(atual != NULL){
		if(atual->nData==valor){
			if(anterior==NULL){
				//Removendo o primeiro nó
				*head = atual->prox;
			}else{
				anterior->prox=atual->prox;
			}
			free(atual);
			printf("\n Elemento %d removido.\n", valor);
			return;
		}
		anterior=atual;
		atual=atual->prox;
	}
	
	printf("\nElemento %d não encontrado na lista..", valor);	
}

void adicionarElemento(struct No **head, int valor){
	struct No *novo = (struct No*)malloc(sizeof(struct No));
	novo ->nData = valor;
	novo ->prox = NULL;
	
	//Se a lista estiver vazia o novo Nó vira o Head:
	if(*head == NULL){
		*head = novo;
		return;
	}
	
	//Percorre até o ultimo nó, caso contrário:
	struct No* atual = *head;
	while(atual ->prox != NULL){
		atual = atual ->prox;
	}
	
	//Encadeia um novo nó ao final:
	atual ->prox = novo;
}

void ordenarLista(struct No *head){
    // Se a lista estiver vazia ou tiver só 1 elemento, não faz nada
    if(head == NULL || head->prox == NULL) return;

    int trocou;
    struct No *atual;

    do {
        trocou = 0;
        atual = head;

        while(atual->prox != NULL){
            // Se o valor atual for MAIOR que o próximo, troca
            if(atual->nData > atual->prox->nData){
                int temp = atual->nData;
                atual->nData = atual->prox->nData;
                atual->prox->nData = temp;
                trocou = 1;
            }
            atual = atual->prox;
        }
    } while(trocou); // Repete enquanto houver trocas
}


int main(){
	
	//Inicia a fila toda com valor nulo:
	struct No *head = NULL;
	int valor, quantidade;
	
	printf("Digite a quantidade de Nos desejados:");
	scanf("%d", &quantidade);
	

	//Loop que lê os números e os insere na fila:
	for (int i = 0; i < quantidade; i++){
		printf("Digite o %d numero: ", i + 1);
		scanf("%d", &valor);
		adicionarElemento(&head, valor);
	}
	
	imprimirLista(head);
	
	printf("\n\nDigite um valor para remover: ");
	scanf("%d", &valor);
	removerElemento(&head, valor);
	
	imprimirLista(head);
	
	ordenarLista(head);
	printf("\n\nSua Lista ordenada: ");
	imprimirLista(head);
	
	return 0;
}
