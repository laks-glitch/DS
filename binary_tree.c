#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* createNode(int data){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=data;
    newNode->right=newNode->left=NULL;
    return newNode;
}
struct Node* buildTree(){
    int data;
    printf("Enter node value(-1 for no node)\n");
    scanf("%d",&data);
    if(data==-1)
    return NULL;
    struct Node* root=createNode(data);
    printf("Enter left child of %d\n",data);
    root->left=buildTree();

    printf("enter right child of %d\n",data);
    root->right=buildTree();
    return root;
}
void inorder(struct Node* root){
    if(root==NULL)
    return;

    inorder(root->left);
    printf("%d\n",root->data);
    inorder(root->right);
}
void preorder(struct Node* root){
    if(root==NULL)
    return;

    printf("%d",root->data);
    printf("\n");
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct Node* root){
    if(root==NULL)
    return;

    postorder(root->left);
    postorder(root->right);
    printf("%d\n",root->data);
}
int main(){
    printf("Build your binary tree");
    struct Node* root=buildTree();

    printf("Preorder Traversal");
    preorder(root);
    printf("\n");

    printf("Inorder Traversal");
    inorder(root);
    printf("\n");

    printf("Postorder Traversal");
    postorder(root);
    printf("\n");

    return 0;

}

