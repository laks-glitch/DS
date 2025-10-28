#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *next;
};

struct node *temp=NULL,*top=NULL,*head=NULL;
int nodecount=0;

void createstack();
void push();
void pop();
void traverse();
void count();

int main(){
    int ch;
    createstack();
    do{
        printf("\n1.Traverse\n2.Push\n3.Pop\n4.Count\n5.Exit\n");
        printf("Enter your choice\n");
        scanf("%d",&ch);
        switch(ch){
            case 1: traverse();break;
            case 2: push();break;
            case 3: pop();break;
            case 4: count();break;
            case 5: return 0;
            default:printf("Invalid choice\n");
        }
    }while(ch!=5);
    return 0;
}
void createnode(){
    top=NULL;
    printf("Stack created\n");
}
void traverse(){
    if(top==NULL){
        printf("Stack empty\n");
        return;
    }
    temp=top;
    printf("The elements are:\n");
    while(temp!=NULL){
        printf("%d",temp->info);
        temp=temp->next;
    }
    printf("\n");
}
void push(){
    int item;
    head=(struct node*)malloc(sizeof(struct node));
    printf("Enter the data item\n");
    scanf("%d",&head->info);
    head->info=item;
    head->next=top;
    top=head;
    nodecount++;
}
void count(){
    if(top==NULL){
        printf("Stack is empty\n");
        return;
    }
    printf("total number of nodes:",count);
}
void pop(){
    int item;
    if(top==NULL){
        printf("Stack is empty\n");
        return;
    }
    temp=top;
    item=temp->info;
    top=top->next;
    free(temp);
    nodecount--;
    printf("%d deleted\n",item);

}