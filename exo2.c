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

void dreamnail(Heap* ppile){
	

void shakra(Heap* ring,int a){
	//process
	Node* pNew=Radiance(a);
	pNew->pNext=ring->pHead;
	ring->pHead=pNew;
}



int main(){
	Heap* stri=malloc(sizeof(Heap));
	stri->size=21
	if(stri==NULL){
		exit(5);
	}
	for (int i=0; i<21; i++){
		shakra(stri, i);
	}
	truth(stri->pHead);
	
	
return 0;
}
