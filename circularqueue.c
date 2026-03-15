#include <stdio.h>
#include <stdlib.h>

struct queue{
    int size;
    int front;
    int rear;
    int *q;
};

int Enqueue(struct queue *q, int val){
    if((q->rear+1)%q->size != q->front){
        q->rear = (q->rear+1)%q->size;
        q->q[q->rear] = val;
        return 1;
    }
    else return 0;
}

int Dequeue(struct queue *q, int *val){
    if (q->front == q->rear){
        return 0;
    }
    q->front = (q->front+1)%q->size;
    *val = q->q[q->front];
    return 1;
}

void Display (struct queue *q){
    int i = (q->front + 1) % q->size;
    while (i != (q->rear + 1) % q->size){
        printf("%d ", q->q[i]);
        i = (i + 1) % q->size;
        }
        printf("\n");
}

int main(){
    int choice,x,val;
    struct queue q1;
    q1.front = q1.rear = 0;
    printf("\nEnter the size of queue you want: ");
    scanf("%d", &q1.size);
    q1.size = q1.size + 1;
    q1.q = (int*)malloc((q1.size)*sizeof(int));
    if (q1.q == NULL){
        printf("\nQueue programm failed.\n");
        return -1;
    }

    printf("\nHere is your Circular Queue Menu: \n");
    
    do{
        printf("\nEnter your choice: \n1.Enqueue \n2.Dequeue \n3.Display all elements \n0.Exit\n");
        scanf("%d", &choice);
        switch(choice){
            default :
            printf("\nWrong option choosen! try again.\n");
            break;

            case 1:
            printf("\nEnter the value you want to add: ");
            scanf("%d", &val);
            x = Enqueue(&q1,val);
            if (x == 0){
                printf("\nQueue Overflow! cannot add %d to the queue.\n", val);
            }
            else{
                printf("\nValue inserted into the queue successfully.\n");
            }
            break;

            case 2:
            x = Dequeue(&q1,&val);
            if (x == 0){
                printf("\nQueue Underflow! cannot remove element from the queue.\n");
            }
            else{
                printf("\nValue %d removed from the queue successfully.\n", val);
            }
            break;

            case 3:
            if (q1.front == q1.rear){
                printf("Queue is empty.\n");    
            }
            else {
                printf("\nQueue elements are: \n");
                Display (&q1);
            }
            break;

            case 0 :
            free (q1.q);
            printf("Exiting...");
            break;
        }
    }while (choice != 0);        

    return 0;
}