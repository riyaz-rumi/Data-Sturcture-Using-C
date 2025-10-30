#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
typedef struct queue
{
    int num;
    struct queue *next;
} Queue;
Queue *front = NULL, *rear = NULL;
Queue *inQueue();
Queue *deQueue();
void printQueue();
int count = 0;
void main()
{
    int choice;
    do
    {
    input:
        system("CLS");
		printf("Queue Operation\n 1. Insert\n 2. Delete\n 3. Print Queue\n 4. Count\n 5. Exit\n\n Select : ");
        scanf("%d", &choice);
        if (choice < 1 || choice > 5)
            goto input;
        switch (choice)
        {
        case 1:
            front = inQueue();
            break;
        case 2:
            front = deQueue();
            break;
        case 3:
            printQueue();
            break;
        case 4:
            printf("\n Total Elements : %d", count);
           	break;
        case 5:
            return;
        }
        getch();
    } while (1);
}
Queue *inQueue()
{
    if(rear == NULL)
        front = rear;
    else 
        rear = rear->next;
    rear = (Queue *)malloc(sizeof(Queue));
    printf("\n Insert the element : ");
    scanf("%d", &rear->num);
    count++;
    printf("\n Element %d inserted successfully!", rear->num);
    rear->next = NULL;
    return front;
}
Queue *deQueue()
{
    Queue *tempFront = front;
    if(front == NULL)
        printf("There is no such a queue available now!");
    else
    {
        printf("\n Element %d is deleted from the queue!", tempFront->num);
        front = tempFront->next;
        free(tempFront);
        count--;
    }
    return front;
}
void printQueue()
{
    Queue *tempFront = front;
    for(; tempFront != NULL; tempFront = tempFront->next)
        printf("<- %d", tempFront->num);
}