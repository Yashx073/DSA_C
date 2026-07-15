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

int main(){

// manually creating nodes

    struct node* p;
    p = (struct node*)malloc(sizeof(struct node)); 
    p->data = 4;
    p->left = NULL;
    p->right = NULL;

    struct node* p1;
    p1 = (struct node*)malloc(sizeof(struct node)); 
    p1->data = 4;
    p1->left = NULL;
    p1->right = NULL;

    struct node* p2;
    p2 = (struct node*)malloc(sizeof(struct node)); 
    p2->data = 4;
    p2->left = NULL;
    p2->right = NULL;

    p->left = p1;
    p->right = p2;


// automated nodes creation

    struct node* p3 = CreateNode(8);
    struct node* p4 = CreateNode(9);
    struct node* p5 = CreateNode(2);

    p3->left = p4;
    p3->right = p5;
    printf("hi");
    return 0;
}