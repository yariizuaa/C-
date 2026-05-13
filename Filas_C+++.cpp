#include <stdio.h>
#include <stdlib.h>


//Estrutura base do nó
struct No{
	int nData;
	struct No *prox;
};

//Função para imprimir a fila
void imprimirLista(struct No *L){
	printf("\nImprimindo a Lista: \n");
	if (L){
		while(L != NULL){
			printf(" %d ->", L->nData);
			L = L->prox;
		}
		printf("NULL");
	}else{
		printf("Fila vazia.\n");
	}
}

//Função para remover item da lista:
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


int main(){
	struct No*pNode1 = NULL;
	struct No*pNode2 = NULL;
	struct No*pNode3 = NULL;
	struct No*pNode4 = NULL;
	struct No*pNode5 = NULL;
	struct No*pNode6 = NULL;
	struct No*pNode7 = NULL;
	struct No*pNode8 = NULL;
	struct No*pNode9 = NULL;
	
	//Alocar Espaço na Struct:
	pNode1 = (struct No*)malloc(sizeof(struct No));
	pNode1->nData = 10;
	
	pNode2 = (struct No*)malloc(sizeof(struct No));
	pNode2->nData  = 20;
	
	pNode3 = (struct No*)malloc(sizeof(struct No));
	pNode3->nData  = 30;
	
	pNode4 = (struct No*)malloc(sizeof(struct No));
	pNode4->nData  = 40;
	
	pNode5 = (struct No*)malloc(sizeof(struct No));
	pNode5->nData  = 50;
	
	pNode6 = (struct No*)malloc(sizeof(struct No));
	pNode6->nData  = 60;
	
	pNode7 = (struct No*)malloc(sizeof(struct No));
	pNode7->nData  = 70;
	
	pNode8 = (struct No*)malloc(sizeof(struct No));
	pNode8->nData  = 80;
	
	pNode9 = (struct No*)malloc(sizeof(struct No));
	pNode9->nData  = 90;
	
	
	//Conectando os Nós:
	pNode1 ->prox = pNode2;
	pNode2 ->prox = pNode3;
	pNode3 ->prox = pNode4;
	pNode4 ->prox = pNode5;
	pNode5 ->prox = pNode6;
	pNode6 ->prox = pNode7;
	pNode7 ->prox = pNode8;
	pNode8 ->prox = pNode9;
	pNode9 ->prox = NULL;
	
	//Imprimir lista antes da remoção:
	imprimirLista(pNode1);
	
	//Remover valor 20:
	removerElemento(&pNode1, 20);
	
	//Imprimir lista com valor removido:
	imprimirLista(pNode1); 
	
	//Remover valor 30:
	removerElemento(&pNode1, 30);
	
	//Imprimir lista após a remoção:
	imprimirLista(pNode1);
	
	return 0;
}
