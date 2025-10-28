#include<stdio.h>
int cqueue[30],front=-1,rear=-1,max,count=0;

void enqueue(){
    int item;
    if(front==rear+1%max){
        printf("Queue overflow\n");
        return;
    }
    printf("Enter the data item\n");
    scanf("%d",&item);
    if(front==-1){
        front=rear=0;
    }
    else{
        rear=(rear+1)%max;
    }
    cqueue[rear]=item;
    count++;
}
void dequeue(){
    int item;
    if(front==-1){
        printf("Queue underflow\n");
        return;
    }
    item=cqueue[front];
    if(front==rear){
        front=rear=-1;
    }
    else{
        front=(front+1)%max;
    }
    printf("%d deleted successfully\n",item);
    count--;
}
void traverse(){
    int i;
    printf("The elements are:\n");
    for(i=front;i<=rear;i++){
        printf("%d",cqueue[i]);
    }
    if(front>rear){
        for(i=front;i<max;i++){
            printf("%d",cqueue[i]);
        }
        for(i=0;i<=rear;i++){
            printf("%d",cqueue[i]);
        }
    }
}
void countE(){
    if(front=rear=-1){
        printf("Queue underflow\n");
    }
    printf("Number of elements:%d",count);
}
int main(){
    int ch;
    printf("Enter the size:\n");
    scanf("%d",&max);
    do{
        printf("\n1.Enqueue\n2.Dequeue\n3.Traverse\n4.Count\n5.Exit\n");
        printf("Enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1: enqueue();break;
            case 2: dequeue();break;
            case 3: traverse();break;
            case 4: countE();break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }while(ch!=5);
    return 0;
}