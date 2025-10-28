#include<stdio.h>
#include<stdlib.h>
#define SIZE 8
void displaySet(int set[],int n){
    printf("{");
    for(int i=0;i<n;i++)
       if(set[i]==1)
        printf("%d",i);
    printf("}\n");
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
    int A[SIZE]={0}, B[SIZE]={0};
    int result[SIZE];
    int ch,n,element;
    printf("Universal Set U={0,1,2,....,%d}",SIZE-1);


printf("Enter number of elements in Set A\n");
scanf("%d",&n);
printf("Enter the elements:\n");
for(int i=0;i<n;i++){
    scanf("%d",&element);
   if(element>=0 && element<SIZE)
    A[element]=1;
}

printf("Enter number of elements in B");
scanf("%d",&n);
printf("Enter elements in B");
for(int i=0;i<n;i++){
    scanf("%d",&element);
    if(element>=0 && element<SIZE)
      B[element]=1;
}

printf("\n Set A=");
displaySet(A,SIZE);
printf("Set B=");
displaySet(B,SIZE);

while(1){
    printf("Set Operations\n");
    printf("1.Union\n2.Intersection\n3.Difference(A-B)\n4.Difference(B-A)\n");
    printf("enter choice\n");
    scanf("%d",&ch);
    switch(ch){
    case 1:unionSet(A,B,result,SIZE);
           printf("\nA U B=");
           displaySet(result,SIZE);
           break;

    case 2:intersectionSet(A,B,result,SIZE);
           printf("\nA n B=");
           displaySet(result,SIZE);
           break;

    case 3:differenceSet(A,B,result,SIZE);
           printf("\nA-B=");
           displaySet(result,SIZE);
           break;

    case 4:differenceSet(A,B,result,SIZE);
           printf("\nB-A=");
           displaySet(result,SIZE);
           break;
    case 5:exit(0);
    }
    }
    return 0;

}



    
