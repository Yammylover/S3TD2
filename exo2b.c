#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
	
//structures
typedef struct struct_node {
	struct struct_node* pNext;
	int value;
} Node;

typedef struct{
	Node** ptab;
	int size;
	int head;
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
	if((ring->head)<(ring->size)){
		if(ring->ptab[0]==NULL){
			ring->ptab[0]=Radiance(a);
			ring->ptab[0]->pNext=NULL;
		} else {
			ring->head++;
			ring->ptab[ring->head]=Radiance(a);	//ajout du chainon au dernier emplacement du tableau
			ring->ptab[ring->head]->pNext=ring->ptab[ring->head-1];	//nouveau chainon pointe vers le terme précédent
		}
	} else {
		printf("pile pleine!\n");
	}
}

void essence(Heap* ring, int* pnmb){
	//vérification des paramètres
	if(ring==NULL || ring->ptab[0]==NULL){
		printf("pile vide\n!");
	} else if (pnmb==NULL){
		printf("erreur 54\n");
		exit(54);
	} else {
		Node* target=ring->ptab[ring->head];	//récupération de la position du chainon à supprimer
		*pnmb=target->value;
		ring->head--;				//réduction de l'indice de tête
		free(target);				//libération de l'espace du chainon à supprimer
	}
}

int main(){
	Heap* rosary=malloc(sizeof(Heap));
	Heap* pair=malloc(sizeof(Heap));
	Heap* impair=malloc(sizeof(Heap));
	if(rosary==NULL || pair==NULL || impair==NULL){
		printf("erreur 53\n");
		exit(53);
	}
	int a=0,j=0;
	rosary->head=0;
	pair->head=0;
	impair->head=0;
	printf("Rentrez la taille de la pile:\n");
	scanf("%d",&a);
	rosary->size=a;
	pair->size=a;
	impair->size=a;
	rosary->ptab=malloc((sizeof(int*))*(rosary->size));
	if((rosary->ptab)==NULL){
		exit(6);
	}
	pair->ptab=malloc((sizeof(int*))*(pair->size));
	if((pair->ptab)==NULL){
		exit(6);
	}
	impair->ptab=malloc((sizeof(int*))*(impair->size));
	if((impair->ptab)==NULL){
		exit(6);
	}
	for (int i=0; i<21; i++){
		shakra(rosary,i);
	}
	dreamnail(rosary->ptab[rosary->head]);
	printf("\n");
	while(rosary->ptab[0]!=NULL){
		/*j++;
		printf("checkpoint j=%d, head of rosary is %d\n",j,rosary->head);*/
		essence(rosary,&a);
		if(a%2==0){
			shakra(pair,a);
		} else {
			shakra(impair,a);
		}
	}
	dreamnail(rosary->ptab[rosary->head]);
	printf("\n");
	dreamnail(pair->ptab[pair->head]);
	printf("\n");
	dreamnail(impair->ptab[impair->head]);
	printf("\n");
return 0;
}
