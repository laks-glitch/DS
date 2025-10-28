#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* createNode(int data){
    int data;
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=data;
    newNode->left=newNode->right=NULL;
    return newNode;
}
struct node* buildTree(){
    int data;
    printf("enter the value:(-1 for no node)");
    scanf("%d",&data);
    if(data==-1){
        return NULL;
    }
    struct node* root=createNode(data);
    printf("Enter left child of %d",data);
    root->left=buildTree();

    printf("Enter right child of %d",data);
    root->left=buildTree();

    return root;
}
void inorder(struct node* root){
    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
    printf("\n");
}
void preorder(struct node* root){
    printf("%d",root->data);
    preorder(root->left);
    preorder(root->left);
    printf("\n");
}
void postorder(struct node* root){
    postorder(root->left);
    postorder(root->right);
    printf("%d",root->data);
    printf("\n");
}
int main(){
    
    printf("Build your binary tree\n");
    struct node* root = buildTree();   // fixed name

    printf("Inorder Traversal\n");
    preorder(root);
    printf("\n");

    printf("Preorder Traversal\n");
    preorder(root);
    printf("\n");

     printf("Inorder Traversal\n");
    preorder(root);
    printf("\n");

    return 0;

}


