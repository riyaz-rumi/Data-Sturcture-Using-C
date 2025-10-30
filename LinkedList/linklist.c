#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct link
{
    int number;
    struct link *next;
} SLL;

SLL *head = NULL;         // FOR SLL CREATION
SLL *p1, *p2, *p, *node1; // FOR NODE INSERTION & DELETION

void SLLcreation(SLL *);
SLL *insertNode(SLL *);
SLL *deleteNode(SLL *);
void displayNodes(SLL *);
int countNodes(SLL *);
int x = 0, flag = 0;

int main()
{
    int choice;
	SLLcreation(head);
	while (1)
	{
	input:
		system("CLS");
		printf("1. Insertion\n");
		printf("2. Deletion\n");
		printf("3. Display\n");
		printf("4. Count\n");
        printf("5. Exit\n\n");
        printf("Select: ");
        scanf("%d", &choice);
        if (choice < 1 || choice > 5)
            goto input;
        switch (choice)
        {
        case 1:
            head = insertNode(head);
            break;
        case 2:
            head = deleteNode(head);
            break;
        case 3:
            displayNodes(head);
            break;
        case 4:
            printf("\nTotal Nodes: %d\n", countNodes(head));
            break;
        case 5:
            return 0;
        }
        getch();
    }
}

void SLLcreation(SLL *node)
{
    int d;
    while (1)
    {
        system("CLS");
        printf("Enter the Number: ");
        scanf("%d", &d);
        if (d == 0)
        {
            node->next = NULL;
            return;
        }
        else
        {
            if (node == NULL)
                node = head = (SLL *)malloc(sizeof(SLL));
            else
                node = node->next = (SLL *)malloc(sizeof(SLL));
        }
        node->number = d;
    }
}

SLL *insertNode(SLL *node)
{
    p1 = NULL;
    p2 = node;
    printf("\nNumber to insert: ");
    scanf("%d", &x);
    for (; p2; p2 = p2->next)
        if (p2->number == x)
        {
            printf("Number %d already exists in SLL!", x);
            goto finishInsert;
        }
    p2 = node;
    for (; p2->number < x; p2 = p2->next)
    {
        p1 = p2;
		if (p2->next == NULL)
		{
			p2 = NULL;
            break;
		}
    }
    p = (SLL *)malloc(sizeof(SLL));
    p->number = x;
    printf("Number %d is inserted!", x);
    p->next = p2;
    if (p1 == NULL)
        head = p;
    else
        p1->next = p;
finishInsert:
    return head;
}

SLL *deleteNode(SLL *node)
{
    printf("\nEnter Number to delete: ");
    scanf("%d", &x);
    if (node->number == x)
    {
        node1 = node->next;
        free(head);
        flag = 1;
        head = node1;
    }
    else
    {
        for (; node->next; node = node->next)
            if (node->next->number == x)
            {
                node->next->next = node1;
                free(node->next);
                flag = 1;
                node->next = node1;
            }
    }
    (flag) ? printf("Number %d is deleted!", x) : printf("Number %d isn't available!", x);
    return head;
}

void displayNodes(SLL *node)
{
	while (node)
	{
		printf("%d -> ", node->number);
		node = node->next;
	}
}
/*
void displayNodes(SLL *node)
{
	if (node)
	{
		printf("%d -> ", node->number);
		display(node->next);
	}
}
*/
/*
int countNodes(SLL *node)
{
    int total = 0;
    while (node)
    {
        total++;
        node = node->next;
    }
    return total;
}
*/
int countNodes(SLL *node)
{
	if(node == NULL)
		return 0;
	return (1 + countNodes(node->next));
}