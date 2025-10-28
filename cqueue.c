#include<stdio.h>
int cqueue[30],front=-1,rear=-1,max,count=0;
void enqueue(){
    int item;
    if(front==(rear+1)%max){
        printf("Queue Overflow\n");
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
        printf("Queue Underflow\n");
        return;
    }
    item=cqueue[front];
    if(front==rear){
        front=rear=0;
    }
    else{
        front=(front+1)%max;
    }
    printf("%d deleted successfully:\n",item);
    count--;
}
void countE(){
    if(front==-1 && rear==-1){
        printf("Queue is empty\n");
        return;
    }
    else{
        printf("Total number of elements:",count);
    }
}
void traverse(){
    if(front==-1){
        printf("Queue is empty\n");
        return;
    }
    printf("The elements are:\n");
    for( int i=front;i<=rear;i++)
    printf("%d\t",cqueue[i]);
    if(front>rear){
        for(int i=front;i<max;i++)
        printf("%d",cqueue[i]);
        for(int i=0;i<=rear;i++)
        printf("%d\t",cqueue[i]);
    }
}
int main(){
    int ch;
    do{
        printf("1.Insertion\n2.Deletion\n3.Traversal\n4.Count\n5.Exit\n");
        printf("Enter choice\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:enqueue();break;
            case 2:dequeue();break;
            case 3:traverse();break;
            case 4:countE();break;
            case 5:return 0;
            default:printf("Invalid choice\n");
                    break;
                   
        }

    }while(ch!=5);
    return 0;
}