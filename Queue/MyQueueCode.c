#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
#define MAX 5
void inQueue(void);
void deQueue(void);
void showQueue(void);
int count(void);
int i, front = 0, rear = -1, queue[MAX];
int main()
{
    int choice;
    do
    {
    again:
        system("CLS");
        printf("Queue Operation\n 1. Insert\n 2. Delete\n 3. showQueue\n 4. Count\n 5. Exit\n\n Select : ");
        scanf("%d", &choice);
        if (choice < 1 || choice > 5)
            goto again;
        switch (choice)
        {
        case 1:
            inQueue();
            break;
        case 2:
            deQueue();
            break;
        case 3:
            showQueue();
            break;
        case 4:
            printf("\n No. of elements : %d", count());
            break;
        }
        getch();
    } while (choice != 5);
    return 0;
}
void inQueue(void)
{
    if (rear == (MAX - 1))
        printf("\n Queue is Full...");
    else
    {
        printf("\n Enter Element To Insert : ");
        scanf("%d", &queue[++rear]);
        printf("\n Element %d is inserted!", queue[rear]);
    }
}
void deQueue(void)
{
    if (rear == -1)
        printf("Queue is vacant now...");
    else
    {
        printf("Element %d is deleted from the Queue!", queue[front]);
        for (int i = front; i < rear; i++)
            queue[i] = queue[i + 1];
        rear--;
    }
}
void showQueue(void)
{
    if (rear == -1)
        printf("There is no Queue available!");
    else
        for (i = front; i <= rear; i++)
            printf(" %d <--", queue[i]);
}
int count(void)
{
    int cnt = 0;
    if (rear > -1)
        cnt = rear + 1;
    return cnt;
}