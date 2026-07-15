#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* CreateNode(int data){
    struct node* n;
    n = (struct node*)malloc(sizeof(struct  node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void postorder(struct node* root){

    if(root != NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d", root->data);
    }
}

int main(){
    struct node* p = CreateNode(3);
    struct node* p1 = CreateNode(4);
    struct node* p2 = CreateNode(5);
    struct node* p3 = CreateNode(7);
    struct node* p4 = CreateNode(1);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p2->right = p4;

    postorder(p);

}