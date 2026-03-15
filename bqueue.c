#include <stdio.h>
#include <stdlib.h>

struct queue {
    int size;
    int front;
    int rear;
    int *q;
};

void create(struct queue *q,int size){
    q->size = size;
    q->rear = q->front = -1;
    q->q = (int*)malloc(size*sizeof(int));
}

void enqueue (struct queue *q, int val){
    if (q->q == NULL){
        return;
    } 
    else {
        if (q->rear == q->size-1) {
            printf("\nQueue is full, cannot enqueue %d.", val);
            return;
        }
        else {
            q->rear++;
            q->q[q->rear] = val;
            return;
        }
    }
}

void dequeue (struct queue *q){
    if (q->q == NULL){
        return;
    } 
    else {
        if (q->front == q->rear){
            printf("\nQueue is empty, cannot dequeue element.");
            return;
        } 
        else{
            q->front++;
            int x = q->q [q->front];
            printf("\n%d was removed from queue.", x);
            return;
        }
    }    
}

void display (struct queue *q){
    if (q->q == NULL){
        return;
    } 
    else {
        for (int i = q->front+1; i <= q->rear ; i++){
            printf("\n %d", q->q[i]);
        }
    }
}

int main(){
    struct queue q1;
    create (&q1,4);    
    enqueue(&q1,23);
    enqueue(&q1,33);
    enqueue(&q1,43);
    display(&q1);
    dequeue(&q1);
    display(&q1);
    printf("\n");
    enqueue(&q1,53);
    enqueue(&q1,63);

    display(&q1);
    enqueue(&q1,73);
    printf("\n");
    display(&q1);
    free(q1.q);
    return 0;
}