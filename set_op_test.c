#include<stdio.h>
#include<stdlib.h>
#define SIZE 8

void displaySet(int set[],int n){
    printf("{");
    for(int i=0;i<n;i++){
        if(set[i]==1){
            printf("%d",i);
        }

    }
    printf("}");
}
void unionSet(int A[],int B[],int result[],int n){
    for(int i=0;i<n;i++){
        result[i]=A[i]|B[i];
    }
}
void intersectionSet(int A[],int B[],int result[],int n){
    for(int i=0;i<n;i++){
        result[i]=A[i]&B[i];
    }
}

void differenceSet(int A[],int B[],int result[],int n){
    for(int i=0;i<n;i++){
    result[i]=A[i]&(~B[i]);
    }
}
int main(){
    int A[SIZE]={0},B[SIZE]={0};
     int result[SIZE];
     int ch,nA,nB,element;

     printf("Enter number of elements in A\n");
     scanf("%d",&nA);
     printf("Enter elements in A\n");
     for(int i=0;i<nA;i++){
        scanf("%d",&element);
        if(element>=0 && element<SIZE){
            A[element]=1;
        }
    }

        printf("enter number of elements in B\n");
        scanf("%d",&nB);
        printf("Enter the elements in B\n");
        for(int i=0;i<nB;i++){
            scanf("%d",&element);
            if(element>=0 && element<SIZE){
                B[element]=1;
            }
        }
        printf("\nSET A=");
        displaySet(A,SIZE);
        printf("\nSET B=");
        displaySet(B,SIZE);

        do{
            printf("\n1.UNION\n2.INTERSECTION\n3.DIFFERENCE\n4.EXIT\n");
            printf("Enter your choice\n");
            scanf("%d",&ch);
            switch(ch){
                case 1:unionSet(A,B,result,SIZE);
                       break;
                case 2:intersectionSet(A,B,result,SIZE);
                       break;
                case 3:differenceSet(A,B,result,SIZE);
                       break;
                case 4:return 0;

            }
        }while(ch!=4);
        return 0;
        
           
        }
     

