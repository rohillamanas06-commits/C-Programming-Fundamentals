// preorder traversal of a tree

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void preorder(struct node *root){
    if(root!=NULL){
        printf("%d " , root->data);
        preorder(root->left);
        preorder(root->right);
    }
}


int main()
{
    struct node *p = createNode(4);
    struct node *p1 = createNode(1);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(5);
    struct node *p4 = createNode(2);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    preorder(p);

    return 0;
}

// postorder traversal of a tree

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d " , root->data);
    }
}


int main()
{
    struct node *p = createNode(4);
    struct node *p1 = createNode(1);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(5);
    struct node *p4 = createNode(2);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    postorder(p);

    return 0;
}


// inorder traversal of a tree

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d " , root->data);
        inorder(root->right);   
    }
}


int main()
{
    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(2);
    struct node *p4 = createNode(5);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    inorder(p);

    return 0;
}


// binary search tree...

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d " , root->data);
        inorder(root->right);   
    }
}

int main()
{
    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(2);
    struct node *p4 = createNode(4);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    inorder(p);

    return 0;
}

// other transversal are same like binarty tree

// check if binary tree is BST or not

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};


struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}


int isBST(struct node *root){
    static struct node *prev = NULL;
    if(root!=NULL){
        if(!isBST(root->left)){
            return 0;
        }
        if(prev!=NULL && root->data <= prev->data){
            return 0;
        }
        prev = root;
        return isBST(root->right);
    }
    return 1;
}


int main()
{
    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(2);
    struct node *p4 = createNode(4);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    printf("%d" , isBST(p));

    
    if(isBST(p)){
        printf("yes");
    } else {
        printf("no");
    }

    return 0;
} // yes  it is...


// searching in a BST

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};


struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}


struct node *search(struct node *root , int key){
    if(root==NULL){
        return NULL;
    }
    if(root->data == key){
        return root;
    }
    else if(root->data>key){
        return search(root->left , key);
    }
    else {
        return search(root->right , key);;
    }
}


int main()
{
    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(2);
    struct node *p4 = createNode(4);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    struct node *n = search(p , 7);
    if(n!=NULL){
        printf("found: %d" , n->data);
    }
    else {
        printf("not found");
    }
    return 0;
}


// inserting in a BST

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};


struct node *createNode(int data) {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}


struct node *insert(struct node *root , int key){
    if(root==NULL){
        return createNode(key);
    }
    if(key == root->data){
        printf("duplicate value\n");
        return root;
    }
    else if(key<root->data){
        root->left = insert(root->left , key);
    }
    else {
        root->right = insert(root->right , key);
    }
    return root;
}


int main()
{
    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(2);
    struct node *p4 = createNode(4);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    p = insert(p , 7);
    
    return 0;
}


// deleting a node in BST

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int data){
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

struct node *delete(struct node *root , int key){
    if(root==NULL){
        return NULL;
    }
    if(root->data>key){
        root->left = delete(root->left , key);
    }
    else if(root->data<key){
        root->right = delete(root->right , key);
    } else {
        // no child..
        if(root->right==NULL && root->left==NULL){
            free(root);
            return NULL;
        }
        // one chils..
        else if(root->left == NULL){
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL){
            struct node *temp = root->left;
            free(root);
            return temp;
        }
         else {
            printf("two children");
        }
    }
    return root;
}

int main()
{
    struct node *p = createNode(42);
    struct node *p1 = createNode(40);
    struct node *p2 = createNode(46);
    struct node *p3 = createNode(39);
    struct node *p4 = createNode(41);
    struct node *p5 = createNode(47);
    struct node *p6 = createNode(44);  
    
    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    p2->left = p6;
    p2->right = p5;  
    
    p = delete(p , 40);
    
    return 0;
}


// AVl tree implementation...
// left , right rotations and insertion in AVL tree...

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
    int height;
};

int getheight(struct node *n){
    if(n==NULL){
        return 0;
    }
    else {
        return n->height;
    }
}

struct node *createNode(int data){
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    n->height = 1;
    return n;
}


int getBalanceFactor(struct node *n){
    if(n==NULL){
        return 0;
    }
    return getheight(n->left) - getheight(n->right);
}

int max (int a, int b){
    return (a>b)?a:b;
}

struct node *leftrotate(struct node *y){
    struct node *x = y->right;
    struct node *T2 = x->left;

    x->left = y;
    y->right = T2;

    y->height = max(getheight(y->left) , getheight(y->right)) + 1;
    x->height = max(getheight(x->left) , getheight(x->right)) + 1;

    return x;
}

struct node *rightrotate(struct node *y){
    struct node *x = y->left;
    struct node *T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(getheight(y->left) , getheight(y->right)) + 1;
    x->height = max(getheight(x->left) , getheight(x->right)) + 1;

    return x;
}


struct node *insert(struct node *node , int key){
    if(node==NULL){
        return createNode(key);
    }
    if(key<node->data){
        node->left = insert(node->left , key);
    }
    else if(key>node->data){
        node->right = insert(node->right , key);
    }
    else {
        return node;
    }
    node->height = 1 + max(getheight(node->left) , getheight(node->right));
    int balanceFactor = getBalanceFactor(node);
    // left left case
    if(balanceFactor > 1 && key < node->left->data){
        return rightrotate(node);
    }
    // right right case
    if(balanceFactor < -1 && key > node->right->data){
        return leftrotate(node);
    }
    // left right case
    if(balanceFactor > 1 && key > node->left->data){
        node->left = leftrotate(node->left);
        return rightrotate(node);
    }
    // right left case
    if(balanceFactor < -1 && key < node->right->data){
        node->right = rightrotate(node->right);
        return leftrotate(node);
    }
    return node;
}
    
int main()
{
    struct node *root = NULL;

    root = insert(root , 10);
    root = insert(root , 20);
    root = insert(root , 30);
    root = insert(root , 40);
    root = insert(root , 50);
    root = insert(root , 25);

    return 0;
}
