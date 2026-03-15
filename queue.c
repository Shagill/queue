#include <stdio.h>
#include <stdlib.h>

struct queue{
    int size;
    int front;
    int rear;
    int *q;
};

int Enqueue (struct queue *q1, int val){
    if(q1->rear == q1->size-1){
        return 0;
    }
    q1->rear++;
    q1->q[q1->rear] = val;
    return 1;
}

int Dequeue(struct queue *q1,int *val){
    if (q1->front == q1->rear){
        return 0;
    }
    q1->front++;
    *val = q1->q[q1->front];
    return 1;
}

void Display (struct queue q1){
    printf("\nQueue elements: \n");
    for (int i = q1.front+1 ; i <= q1.rear ; i++){
        printf("%d ", q1.q[i]);
    }
}

int main(){
    int choice,x,val;
    struct queue q1;
    q1.front = q1.rear = -1;
    printf("\nEnter the size of queue you want: ");
    scanf("%d", &q1.size);
    q1.q = (int*)malloc(q1.size*sizeof(int));
    if (q1.q == NULL){
        printf("\nQueue programm failed.\n");
        return -1;
    }

    printf("\nHere is your Queue Menu: \n");
    
    do{
        printf("\nEnter your choice: \n1.Enqueue \n2.Dequeue \n3.Display all elements \n0.Exit\n");
        scanf("%d", &choice);
        switch(choice){
            default :
            printf("\nWrong option choosen! try again.\n");
            break;
            
            case 1:
            printf("\nEnter the value to enter: ");
            scanf("%d", &val);
            x = Enqueue(&q1, val);
            if (x == 0) printf("\nQueue is full\n");
            else printf("\nValue entered in queue.\n");
            break;

            case 2:
            x = Dequeue(&q1,&val);
            if (x == 0) printf("\nQueue is empty.\n");
            else printf("Value %d removed from front.", val);
            break;

            case 3:
            if (q1.front == q1.rear){
                printf("\nQueue is empty.\n");
            }
            else{
                Display(q1);
            }
            break;

            case 0:
            free(q1.q);
            printf("\nExiting....");
            break;
        }
    }while(choice != 0);
    return 0;
}