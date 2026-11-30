//program to create the queue using array

#include<stdio.h>
#include<stdlib.h>

#define size 5
int a[size];
int TOP=-1;
void enque();
void deque();
void display();
int main(){
	int op;
	while(1){
	printf("enter the option\n");
	printf("1.enque\t2.deque\t3.display\n");
	printf("4.exit\n");
	scanf("%d",&op);
	switch(op){
		case 1:enque();break;
		case 2:deque();break;
		case 3:display();break;
		case 4:exit(0);
		default:printf("invalid option\n");
	
	}
	}
	return 0;
}

void enque(){
	if(TOP>size-1){
		printf("queue overflow\n");
		return;
	}
	printf("enter the number to enque\n");
	scanf("%d",&a[++TOP]);
}
void deque(){
	if(TOP<=-1){
		printf("queue is underflow\n");
		return;
	}
	printf("Deleted:%d\n",a[0]);
	TOP--;
	for(int i=0;i<TOP;i++)
		a[i]=a[i+1];
	
}
void display(){
printf("**********\n");
	if(TOP<=-1){
		printf("queue is empty\n");
printf("**********\n");
		return;
	}
	for(int i=0;i<TOP;i++)
		printf("%d ",a[i]);

printf("\nq**********\n");
}

