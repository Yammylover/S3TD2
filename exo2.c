#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
	
//structures

typedef struct struct_node{
	struct struct_node* pNext;
	int value;
} Node;
	
typedef struct{
	Node* pHead;
	int size;
} Heap;

Node* Radiance(int a){
	Node* pNew=malloc(sizeof(Node));
	if(pNew==NULL){
		exit(6);
	}
	pNew->value=a;
	pNew->pNext=NULL;
	return pNew;
}

void truth(Node* pliste){
	printf("checkpoint2\n");
	if(pliste==NULL){
		printf("no list \n");
		exit(62);
	}
	Node* temp=pliste;
	while(temp!=NULL){
		printf("%d",temp->value);
		temp=temp->pNext;
		if(temp!=NULL){
			printf("->");
		}
	}
	printf("\n");
}

void dreamnail(Node* pnode){
	if(pnode==NULL){
		printf("pile is empty\n");
	} else{
		printf("%d->",pnode->value);
		if(pnode->pNext!=NULL){
			dreamnail(pnode->pNext);
		}
	}
}

void shakra(Heap* ring,int a){	//empile
	//process
	Node* pNew=Radiance(a);
	pNew->pNext=ring->pHead;
	ring->pHead=pNew;
}

void essence(Heap* ring, int* pnmb){
	//sécurité
	if(ring==NULL){
		printf("pile vide\n");
	} else if(pnmb==NULL){
		printf("erreur\n");
	} else {
		//variables
		Node* temp;
		int val;
		temp=ring->pHead;
		val=temp->value;
		ring->pHead=ring->pHead->pNext;
		free(temp);
		*pnmb=val;
		printf("dépilé %d\n",*pnmb);
	}
}

int main(){
	Heap* stri=malloc(sizeof(Heap));
	if(stri==NULL){
		exit(515);
	}
	Heap* pair=malloc(sizeof(Heap));
	if(pair==NULL){
		exit(616);
	}
	Heap* impair=malloc(sizeof(Heap));
	if(impair==NULL){
		exit(717);
	}
	int a;
	stri->size=21;
	pair->size=0;
	impair->size=0;
	for (int i=0; i<21; i++){
		shakra(stri, i);
	}
	dreamnail(stri->pHead);
	//depilement pair/impair
	while(stri->pHead!=NULL){
		essence(stri,&a);
		if(a%2==0){
			shakra(pair,a);
		} else {
			shakra(impair,a);
		}
	}
	printf("\n");
	dreamnail(stri->pHead);
	printf("\n");
	dreamnail(pair->pHead);
	printf("\n");
	dreamnail(impair->pHead);
	printf("\n");
	
return 0;
}
