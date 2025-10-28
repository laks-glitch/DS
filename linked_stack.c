#include<stdio.h>
#include<stdlib.h>
struct node{ int info;
    struct node* next;

};
struct node *head,*top=NULL,*temp;
int nodecount=0,item;
void createStack();
void traverse();
void push();
void pop();
void count();
int main(){
    int ch;
    do{
        printf("1.Traversal\n2.Push\n3.Pop\n4.Count\n5.Exit\n");
        printf("Enter your choice\n");
        scanf("%d",&ch);
        switch(ch){
        case 1: traverse();
                break;
        case 2: push();
                break;
        case 3: pop();
                break;
        case 4: count();
                break;
        case 5: return 0;
    }
}while(ch!=5);
    return 0;
}
void createStack(){
    top=NULL;
    printf("Stack created successfully\n");

}
void traverse(){
    if(top==NULL){
        printf("Stack is empty");
        return;
    }
    temp=top;
    printf("The elements are:\n");
    while(temp!=NULL){
        printf("%d\t",temp->info);
        temp=temp->next;
    }
    printf("\n");
}
void push(){
    head=(struct node*)malloc(sizeof(struct node));
    printf("Enter the data item to push:\n");
    scanf("%d",&item);
    head->info = item;    
    head->next=top;
    top=head;
    nodecount++;
}
void count(){
    if(top==NULL){
        printf("The stack is empty\n");
        return;
    }
    printf("Total number of nodes=%d\n",nodecount);
}
void pop(){
    if(top==NULL){
        printf("The stack is empty\n");
        return;
    }
    int item;
    temp=top;
    item=top->info;
    top=top->next;
    free(temp);
    nodecount--;
    printf("The %d deleted successfully",item);
}