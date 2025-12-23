// in linked list elements are stored in non contigious memory locations...

// creation and transversal...
/*#include <stdio.h>
#include <stdlib>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node)); // we get that in heap not in stack
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    
    
    linkedlist(head);
    
    return 0;
}*/


// creation of node in linked list...
// case 1 : at the beginning...

/*#include <stdio.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node * insertatfirst(struct node *head , int data)
{
    struct node*ptr = (struct node*)malloc(sizeof(struct node));
    ptr ->next = head;
    ptr ->data = data;
    return ptr;
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    
    head = insertatfirst(head , 56);
    linkedlist(head);
    
    return 0;
}*/


// case 2 : in between...
/*#include <stdio.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node * insertatbetween(struct node *head , int data , int index)
{
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    struct node * p = head;
    int i = 0;
    
    while(i!=index - 1)
    {
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next = ptr;
    return head;
    
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    
    head = insertatbetween(head , 56 , 1);
    linkedlist(head);
    
    return 0;
}*/


// case 3 : at the end...
/*#include <stdio.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node * insertatend(struct node *head , int data)
{
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = data;
    struct node * p = head;
    
    while(p->next!=NULL)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    return head;
    
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    
    head = insertatend(head , 56);
    linkedlist(head);
    
    return 0;
}*/


// deleting elements...

// case 1 : delete first node...
/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node * deleteFirst(struct node *head){
    struct node *ptr = head;
    head = head->next;
    free(ptr);
    return head;
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node)); // we get that in heap not in stack
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    

    head = deleteFirst(head);
    linkedlist(head);
    
    return 0;
}*/



// case 2 : delete at given index or in between...

/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node * deleteBetween(struct node *head , int index){
    struct node *p = head;
    struct node *q = head->next;
    for(int i = 0 ; i<index - 1 ; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
    return head;
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node)); // we get that in heap not in stack
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    

    head = deleteBetween(head , 2);
    linkedlist(head);
    
    return 0;
}*/


// case 3 : at the end of node...


/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node * deleteLast(struct node *head){
    struct node *p = head;
    struct node *q = head->next;
    while(q->next!=NULL){
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}
int main()
{
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node)); // we get that in heap not in stack
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = NULL;
    

    head = deleteLast(head);
    linkedlist(head);
    
    return 0;
}*/


//circular linked list...

// insert at first
/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*head){
    struct node *ptr = head;
    printf("element is %d\n", ptr->data);
    ptr = ptr->next;

    while(ptr != head){
        printf("element is %d\n", ptr->data);
        ptr = ptr->next;
    }
}

struct node * insertfirst(struct node *head , int data)
{
    struct node*ptr = (struct node*)malloc(sizeof(struct node));
    struct node *p = head;
    while(p->next !=head){
        p = p->next;
    }
    p->next = ptr;
    ptr ->next = head;
    ptr ->data = data;
    return ptr;
}

int main(){
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = head;  
    
    head = insertfirst(head , 13);

   
    linkedlist(head);
    
    return 0;
}*/


// insert in between...
/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node * next;
};


void linkedlist(struct node*head){
    struct node *ptr = head;
    printf("element is %d\n", ptr->data);
    ptr = ptr->next;

    while(ptr != head){
        printf("element is %d\n", ptr->data);
        ptr = ptr->next;
    }
}

struct node *insertBewteen(struct node *head , int data , int index){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = data;
    struct node *p = head;
    int i = 0;
    while(i != index - 1 ){
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;
    return head;
}


int main(){
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = head;  
    
    
    head = insertBetween(head , 13 , 2);

  
    linkedlist(head);
    
    return 0;
}*/


// insert at last...
/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node * next;
};

void linkedlist(struct node*head){
    struct node *ptr = head;
    printf("element is %d\n", ptr->data);
    ptr = ptr->next;

    while(ptr != head){
        printf("element is %d\n", ptr->data);
        ptr = ptr->next;
    }
}

struct node * insertLast(struct node *head , int data)
{
    struct node*ptr = (struct node*)malloc(sizeof(struct node));
    struct node *p = head;
    while(p->next!=head){
        p = p->next;
    }
    ptr->data = data;
    p->next = ptr;
    ptr->next = head;
    return head;
}

int main(){
    struct node * head;
    struct node * first;
    struct node * second;
    struct node * third;
    
    head = (struct node *)malloc(sizeof(struct node));
    first = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    
    head->data = 7;
    head->next = first;
    
    first->data = 11;
    first->next = second;
    
    second->data = 15;
    second->next = third;
    
    third->data = 19;
    third->next = head;  
    
    head = insertLast(head , 13);

   
    linkedlist(head);
    
    return 0;
}*/



/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

void linkedlist(struct node *ptr){
    while(ptr!=NULL){
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

struct node *insertFirst(struct node *head , int data){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->next = head;
    return ptr;
}

struct node *insertbetween(struct node *head , int data , int index){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    struct node *p = head;
    int i = 0;
    
    while(i!=index-1){
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next = ptr;
    return head;

}

struct node *insertLast(struct node *head , int data){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    struct node *p = head;
    
    while(p->next!=NULL){
        p = p->next;
    }
    ptr->data = data;
    p->next = ptr;
    ptr->next = NULL;
    return head;
    
}

struct node *deleteFirst(struct node *head){
    struct node *p = head;
    head = head->next;
    free(p);
    return head;
}

struct node *deletebetween(struct node *head , int index){
    struct node *p = head;
    struct node *q = head->next;
    
    for(int i = 0 ; i<index - 1 ; i++){
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
    return head;
}

struct node *deletelast(struct node *head){
    struct node *p = head;
    struct node *q = head->next;
    
    while(q->next!=NULL){
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
}

int main()
{
    struct node *head;
    struct node *second;
    struct node *third;
    
    head = (struct node*)malloc(sizeof(struct node));
    second = (struct node*)malloc(sizeof(struct node));
    third = (struct node*)malloc(sizeof(struct node));
    
    head->data = 13;
    head->next = second; 
    
    second->data = 67;
    second->next = third;
    
    third->data = 13;
    third->next = NULL;
    
    printf("insertFirst on first\n");
    
    head =insertFirst(head , 437437);
    linkedlist(head);
    printf("\n");
    
    
    printf("insertFirst in between\n");
    
    head =insertbetween(head , 46 , 2);
    linkedlist(head);
    printf("\n");
    
    
    printf("insertFirst on last\n");
    
    head =insertLast(head , 865);
    linkedlist(head);
    printf("\n");
    
    printf("deletion in first\n");
    
    head = deleteFirst(head);
    linkedlist(head);
    printf("\n");
    
    
    printf("deletion in between\n");
    
    head = deletebetween(head , 2);
    linkedlist(head);
    printf("\n");
    
    
    printf("deletion in last\n");
    
    head = deletelast(head);
    linkedlist(head);
    printf("\n");
    
    
    printf("deletion in last\n");
    
    head = deletelast(head);
    linkedlist(head);
    printf("\n");
    
    
    
    printf("deletion in between\n");
    
    head = deletebetween(head , 1);
    linkedlist(head);
    printf("\n");
    
    
    printf("no element left\n");
    
    head = deleteFirst(head);
    linkedlist(head);
    printf("\n");
    
    
    return 0;
}*/