/* stack functions...
 push(value)
pop()
top()*/


// stack is a linear data structure operations in stack are performed in last in first out order...
/* applications...
used in calling functions... 
infix to postfix conversion...
parenthesis matching and more...*/

// implementation of stack
/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top;
    int * arr;
};


int isEmpty(struct stack ptr)
{
    if(ptr.top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack ptr){
    if(ptr.top == ptr.size-1){
        return 1;
    }
    else {
        return 0;
    }
}

int main()
{
    struct stack s;
    s.size = 80;
    s.top = -1;
    s.arr = (int *)malloc(s.size * sizeof(int));

    if(isEmpty(s)){
        printf("stack is empty");
    } else {
        printf("not empty");
    }
    return 0;
}
// stack is empty and pointer used...*/



//or...

/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top;
    int * arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}
int main()
{
    struct stack *s = (struct Stack*)malloc(sizeof(struct stack)); //pointer is there
    s->size = 80;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));

    //pushing and element..
    s->arr[0] = 7;
    s->top++;
    // check if stack empty..
    if(isEmpty(s)){
        printf("stack is empty");
    } else {
        printf("not empty");
    }
    return 0;
}
// stack is not empty and pointers is also used...*/




/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top; 
    int *arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

int main()
{
    struct stack *s = (struct stack *) malloc(sizeof(struct stack));
    s->size = 10;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    printf("%d\n" , isFull(s));
    printf("%d\n" , isEmpty(s));
    return 0;
}
// 0 and 1 is answer
// means stack is not full and it is empty...*/



// push function
/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top; 
    int *arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

void push(struct stack* ptr , int val){
    if(isFull(ptr)){
        printf("stack overflow");
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
       
    }
}
int main()
{
    struct stack *s = (struct stack *) malloc(sizeof(struct stack));
    s->size = 10;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    push(s , 56);
    printf("%d\n" , isFull(s));
    printf("%d\n" , isEmpty(s));
    return 0;
}*/
// answer is 0 and 0
// means its neither full nor empty... as we can put 10 elements cause s->size is 10...


// pop function...
/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top; 
    int *arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

void push(struct stack* ptr , int val){
    if(isFull(ptr)){
        printf("stack overflow");
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
       
    }
}

int pop(struct stack* ptr){
    if(isEmpty(ptr)){
        printf("under overflow");
    }
    else {
       int val = ptr->arr[ptr->top]; 
       ptr->top--; 
       return val;
    }
}


int main()
{
    struct stack *s = (struct stack *) malloc(sizeof(struct stack));
    s->size = 10;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    push(s , 56);
    push(s , 34);
    printf("%d\n" , isFull(s));
    printf("%d\n" , isEmpty(s));
    
    printf("popped %d from stack\n" , pop(s));
    return 0;
}*/
// popped 56 from stack...


// peek operation...
/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top; 
    int *arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

void push(struct stack* ptr , int val){
    if(isFull(ptr)){
        printf("stack overflow");
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
       
    }
}

int pop(struct stack* ptr){
    if(isEmpty(ptr)){
        printf("under overflow");
        return -1;
    }
    else {
       int val = ptr->arr[ptr->top]; 
       ptr->top--; 
       return val;
    }
}

int peek(struct stack*s , int i){
    if(s->top -i + 1 <0){
        printf("not a valid position for stack");
        return -1;
    }
    else {
        return s->arr[s->top - i+1];
    }
}

int main()
{
    struct stack *s = (struct stack *) malloc(sizeof(struct stack));
    s->size = 10;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    push(s , 56);
    push(s , 6);
    push(s , 54);
    push(s , 63);
    printf("%d\n" , isFull(s));
    printf("%d\n" , isEmpty(s));

    for(int j = 1 ; j<=s->top+1 ; j++){
    printf("the value at index %d is %d\n" , j , peek(s , j));
    }
    return 0;
}*/


// stacks using linked list...
// push

/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

int isEmpty(struct node *top){
    if(top==NULL){
        return 1;
    }
    else{
        return 0;
    }
}

int isFULL(struct node *top){
    struct node *p = (struct node*)malloc(sizeof(struct node));
    if(p==NULL){
        return 1;
    }
    else{
        return 0;
    }
}

struct node *push(struct node *top , int val){
    if(isFULL(top)){
        printf("stack overflow");
    }
    else{
        struct node *n = (struct node*)malloc(sizeof(struct node));
        n->data = val; 
        n->next = top;
        top = n;
        return top;
    }
}


int main(){
    struct node *top = NULL;
    top = push(top , 12);
    linkedlist(top);
    return 0;
}*/


// pop 
/*#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

void linkedlist(struct node*ptr){
    while(ptr != NULL)
    {
        printf("element is %d\n" , ptr->data);
        ptr = ptr->next;
    }
}

int isEmpty(struct node *top){
    if(top==NULL){
        return 1;
    }
    else{
        return 0;
    }
}

int isFULL(struct node *top){
    struct node *p = (struct node*)malloc(sizeof(struct node));
    if(p==NULL){
        return 1;
    }
    else{
        return 0;
    }
}

struct node *push(struct node *top , int val){
    if(isFULL(top)){
        printf("stack overflow");
    }
    else{
        struct node *n = (struct node*)malloc(sizeof(struct node));
        n->data = val; 
        n->next = top;
        top = n;
        return top;
    }
}

int pop(struct node **top){
    if(isEmpty(*top)){
        printf("stack underflow");
        return -1;
    }
    else {
        struct node *n = *top;
        *top = (*top)->next;
        int x = n->data;
        free(n);
        return x;
    }
}

int main(){
    struct node *top = NULL;
    top = push(top , 12);
    int element = pop(&top);
    printf("popped %d from stack" , element);
    linkedlist(top);
    return 0;
}*/


// parenthesis in stacks...

/*#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top; 
    char *arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

void push(struct stack* ptr , char val){
    if(isFull(ptr)){
        printf("stack overflow");
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
       
    }
}

char pop(struct stack* ptr){
    if(isEmpty(ptr)){
        printf("under overflow");
    }
    else {
       char val = ptr->arr[ptr->top]; 
       ptr->top--; 
       return val;
    }
}


int parenthesischeck(char *exp){
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));

    for(int i = 0 ; exp[i]!='\0' ; i++){
        if(exp[i]=='('){
            push(sp , '(');
        }
        else if(exp[i]==')'){
            if(isEmpty(sp)){
                return 0;
            }
            else {
                pop(sp);
            }
        }       
    }
        if(isEmpty(sp)){
        return 1;
    }else {
        return 0;
    }
}

int main()
{
    char * exp = "8*(9)";
  if(parenthesischeck(exp)){
    printf("parenthesis is matching");
  } else {
    printf("not");
  }
  return 0;
}*/


// infix to postfix using stacks...

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack
{
    int size;
    int top; 
    char *arr;
};

int isEmpty(struct stack *ptr)
{
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

int stacktop(struct stack *sp){
    return sp->arr[sp->top];
}

int stackbottom(struct stack *sp){
    return sp->arr[0];
}

void push(struct stack* ptr , char val){
    if(isFull(ptr)){
        printf("stack overflow");
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
       
    }
}

char pop(struct stack* ptr){
    if(isEmpty(ptr)){
        printf("under overflow");
    }
    else {
       char val = ptr->arr[ptr->top]; 
       ptr->top--; 
       return val;
    }
}

int precedence(char ch){
    if(ch == "*" || ch=='/'){
        return 3;
    } else if (ch== '+' || ch== '-'){
        return 2;
    }
    else{
        return 0;
    }

}

isoperator(char ch){
    if(ch == '+'|| ch=='-' || ch=='*'||ch=='/'){
        return 1;
    } else {
        return 0;
    }

}
char *infixtopostfix(char *infix){
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char*)malloc(sp->size *sizeof(char));
    char *postfix = (char *)malloc((strlen(infix)+1) * sizeof(char));
    int i = 0 ; // track infix transversal
    int j = 0 ; // track postfix addition

    while(infix[i]!='\0'){
        if(!isoperator(infix[i])){
            postfix[j] = infix[i];
            j++;
            i++;
        }
        else {
            if(precedence(infix[i])>precedence(stacktop(sp))){
                push(sp , infix[i]);
                i++;
            }
            else {
                postfix[j] = pop(sp);
                j++;
            }
        }
    }
    while(!isEmpty(sp)){
        postfix[j] = pop(sp);
        j++;
    }
    postfix[j] = '\0';
    return postfix;

}


int main()
{
    char *infix = "a-b+t/6";
    printf("postfix is %s" , infixtopostfix(infix));
    return 0;
}*/



// multiple parenthesis...
/*#include <stdio.h>
#include <stdlib.h>

struct stack {
    int size;
    int top; 
    char *arr;
};

int isEmpty(struct stack *ptr) {
    return ptr->top == -1;
}

int isFull(struct stack *ptr) {
    return ptr->top == ptr->size-1;
}

void push(struct stack* ptr , char val) {
    if(isFull(ptr)){
        printf("Stack overflow\n");
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

char pop(struct stack* ptr) {
    if(isEmpty(ptr)){
        printf("Stack underflow\n");
        return '\0';
    }
    else {
       char val = ptr->arr[ptr->top]; 
       ptr->top--; 
       return val;
    }
}

int match(char a , char b) {
    if(a=='{' && b=='}') return 1;
    if(a=='(' && b==')') return 1;
    if(a=='[' && b==']') return 1;
    return 0;
}

int parenthesischeck(char *exp) {
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));

    char popped_ch;

    for(int i = 0 ; exp[i]!='\0' ; i++){
        if(exp[i]=='(' || exp[i]=='{' || exp[i]=='['){
            push(sp , exp[i]);
        }
        else if(exp[i]==')' || exp[i]=='}' || exp[i]==']'){
            if(isEmpty(sp)){
                return 0;
            }
            else {
               popped_ch = pop(sp);
               if(!match(popped_ch , exp[i])) {
                   return 0;
               }
            }
        }
    }

    if(isEmpty(sp)){
        return 1;   // all matched
    } else {
        return 0;   // extra opening brackets left
    }
}

int main() {
    char *exp = "({ffvd})[vsd]";

    if(parenthesischeck(exp)) {
        printf("Parenthesis is matching\n");
    } else {
        printf("Parenthesis is not matching\n");
    }
    return 0;
}*/
