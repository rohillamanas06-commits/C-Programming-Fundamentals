// priority queue...
#include <stdio.h>
#include <stdlib.h>

struct pqueue {
    int size;
    int count;
    int *arr;   // values
    int *pri;   // priorities
};

int isEmpty(struct pqueue *ptr) {
    return ptr->count == 0;
}

int isFull(struct pqueue *ptr) {
    return ptr->count == ptr->size;
}

void enqueue(struct pqueue *ptr, int val, int priority) {
    if (isFull(ptr)) {
        printf("Priority Queue is full\n");
    } else {
        ptr->arr[ptr->count] = val;
        ptr->pri[ptr->count] = priority;
        ptr->count++;
        printf("Enqueued %d with priority %d\n", val, priority);
    }
}

int dequeue(struct pqueue *ptr) {
    if (isEmpty(ptr)) {
        printf("Priority Queue is empty\n");
        return -1;
    } else {
        int i, pos = 0;
        for (i = 1; i < ptr->count; i++) {
            if (ptr->pri[i] > ptr->pri[pos]) { // higher priority wins
                pos = i;
            }
        }

        int val = ptr->arr[pos];

        // shift remaining elements
        for (i = pos; i < ptr->count - 1; i++) {
            ptr->arr[i] = ptr->arr[i + 1];
            ptr->pri[i] = ptr->pri[i + 1];
        }
        ptr->count--;

        return val;
    }
}

int main() {
    struct pqueue *pq = (struct pqueue*)malloc(sizeof(struct pqueue));
    pq->size = 10;
    pq->count = 0;
    pq->arr = (int*)malloc(pq->size * sizeof(int));
    pq->pri = (int*)malloc(pq->size * sizeof(int));

    enqueue(pq, 13, 1);
    enqueue(pq, 23, 2);
    enqueue(pq, 33, 3);

    printf("dequeued %d" , dequeue(pq)); // element having highest priority will remove first...


    return 0;
}


// circular queue...
#include <stdio.h>
#include <stdlib.h>


struct cqueue{
    int size;
    int front;
    int rear;
    int *arr;
};


int isEmpty(struct cqueue *ptr){
    if(ptr->front == ptr->rear){
        return 1;
    } else {
        return 0;
    }
}


int isFull(struct cqueue *ptr){
    if((ptr->rear+1)%ptr->size == ptr->front){
        return 1;
    } else {
        return 0;
    }
}


void enqueue(struct cqueue *ptr , int val){
    if(isFull(ptr)){
        printf("queue is full");
    } else  {
        ptr->rear = (ptr->rear+1)%ptr->size;
        ptr->arr[ptr->rear] = val;
        printf("enqueud element are %d\n" , val);
    }
}

int dequeu(struct cqueue *ptr){
    if(isEmpty(ptr)){
        printf("queue is empty");
    } else {
        ptr->front = (ptr->front+1)%ptr->size;
        int val = ptr->arr[ptr->front];
        return val;
    }
}
int main()
{
    struct cqueue *p = (struct cqueue*)malloc(sizeof(struct cqueue));
    p->size = 10;
    p->rear = p->front = 0;
    p->arr = (int*)malloc(p->size * sizeof(int));
    enqueue(p ,13);
    enqueue(p , 23);

    printf("%d\n" , isEmpty(p));
    printf("%d\n" , isFull(p));
    printf("dequeud %d " , dequeu(p));

    return 0;
}


// double ended queue...
#include <stdio.h>
#include <stdlib.h>


struct dqueue{
    int size;
    int front;
    int rear;
    int *arr;
};


int isEmpty(struct dqueue *ptr){
    if(ptr->front == ptr->rear){
        return 1;
    } else {
        return 0;
    }
}


int isFull(struct dqueue *ptr){
    if((ptr->rear+1)%ptr->size == ptr->front){
        return 1;
    } else {
        return 0;
    }
}


void enqueueRear(struct dqueue *ptr , int val){
    if(isFull(ptr)){
        printf("queue is full");
    } else  {
        ptr->rear = (ptr->rear+1)%ptr->size;
        ptr->arr[ptr->rear] = val;
        printf("enqueud element are %d\n" , val);
    }
}

void enqueueFront(struct dqueue *ptr , int val){
    if(isFull(ptr)){
        printf("queue is full");
    } else  {
        ptr->front = (ptr->front-1)%ptr->size;
        ptr->arr[ptr->front] = val;
        printf("enqueud element are %d\n" , val);
    }
}


int dequeuFront(struct dqueue *ptr){
    if(isEmpty(ptr)){
        printf("queue is empty");
    } else {
        ptr->front = (ptr->front+1)%ptr->size;
        int val = ptr->arr[ptr->front];
        return val;
    }
}


int dequeueRear(struct dqueue *ptr){
    if(isEmpty(ptr)){
        printf("queue is empty");
    } else {
        ptr->rear = (ptr->rear-1)%ptr->size;
        int val = ptr->arr[ptr->rear];
        return val;
    }
}


int main()
{
    struct dqueue *p = (struct dqueue*)malloc(sizeof(struct dqueue));
    p->size = 10;
    p->rear = p->front = 0;
    p->arr = (int*)malloc(p->size * sizeof(int));

    enqueueRear(p, 10);
    enqueueRear(p, 20);
    enqueueFront(p, 5);
    enqueueFront(p, 2);

    printf("Deleted from front: %d\n", dequeuFront(p));
    printf("Deleted from rear: %d\n", dequeueRear(p));
   
    return 0;
}