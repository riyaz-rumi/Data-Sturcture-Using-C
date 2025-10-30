#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
typedef struct doubly_linklist
{
    int num;
    char alpha;
    struct doubly_linklist *prev, *next;
} DLL;
DLL *Head = NULL, *Node, *NextNode;

int Preface(void);
void Creation(void);
void deletion(void);
void Display(void);
void Find_Replace(void);
void Search(void);

int num;
char alpha;
int Count = 0, Pos = 1;

int main()
{
    switch (Preface())
    {
    case 1:
        Creation();
        break;
    case 2:
        Display();
        break;
    case 3:
        Find_Replace();
        break;
    case 4:
        printf("\n Total Nodes : %d \n", Count);
        break;
    case 5:
        Search();
        break;
    case 6:
        deletion();
    case 7:
        return 0;
    }
    getch();
    main();
}
int Preface(void)
{
    int choice;
input:
    system("CLS");
    printf("Doubly LinkList Operation \n\n");
    printf(" 1. Link-List Creation      \n");
    printf(" 2. Display Link-List       \n");
    printf(" 3. Find & Replace          \n");
    printf(" 4. Node Count              \n");
    printf(" 5. Search                \n\n");
    printf(" 6. Delete Node           \n\n");
    printf(" 7. Exit                  \n\n");
    printf(" Select: ");
    scanf("%d", &choice);
    if (choice < 1 || choice > 7)
        goto input;
    return choice;
}
void Creation(void)
{
    system("CLS");
    while (1)
    {
        printf("\n Enter number (0 to stop) & alpha : ");
        scanf("%d %c", &num, &alpha);
        if (num == 0)
            break;
        if (Head == NULL)
        {
            Head = (DLL *)malloc(sizeof(DLL));
            Head->num = num;
            Head->alpha = alpha;
            Head->prev = Head->next = NULL;
            Node = Head;
        }
        else
        {
            NextNode = (DLL *)malloc(sizeof(DLL));
            NextNode->num = num;
            NextNode->alpha = alpha;
            Node->next = NextNode;
            NextNode->prev = Node;
            NextNode->next = NULL;
            Node = NextNode;
        }
        Count++;
    }
    printf("\n \"Doubly-Linked-List Creation is successfully performed!\" \n");
}
void deletion(void)
{
    if (Head == NULL)
        printf("\n \"First, create Linked list!\" \n");
    else
    {
    again:
        system("CLS");
        printf("Node Position : ");
        scanf("%d", &Pos);
        if (Pos <= 0)
            goto again;
        for (num = 1, NextNode = Head; num < Pos, NextNode != NULL; num++, NextNode = NextNode->next)
            ;
        Node = NextNode->prev;
        Node->next = NextNode->next;
        free(NextNode);
    }
}
void Display(void)
{

    system("CLS");
    if (Head == NULL)
        printf("\n \"First, create Linked list!\" \n");
    else
    {
        printf("\n \'Forward Doubly Linked-List\' \n");
        for (Node = Head; Node != NULL; Node = Node->next)
        {
            printf("%d. %c\n", Node->num, Node->alpha);
            if (Node->next == NULL)
                break;
        }
        printf("\n \'Backward Doubly Linked-List\' \n");
        for (; Node != NULL; Node = Node->prev)
            printf("%d. %c\n", Node->num, Node->alpha);
        /*
        Node = Head;
        printf("\n \'Forward Doubly Linked-List\' \n");
        while (Node)
        {
            printf("%d. %s\n", Node->num, Node->name);
            if (Node->next == NULL)
                break;
            Node = Node->next;
        }
        printf("\n \'Backward Doubly Linked-List\' \n");
        while (Node)
        {
            printf("%d. %s\n", Node->num, Node->name);
            Node = Node->prev;
        }
        */
    }
}
void Find_Replace()
{
    system("CLS");
    if (Head == NULL)
        printf("\n \'Doubly-Linked-List\' is not created still!");
    else
    {
        int Find, Replace, Flag = 0;
        printf("\n A number to find : ");
        scanf("%d", &Find);
        printf("\n A number to replace : ");
        scanf("%d", &Replace);
        for (Node = Head; Node; Node = Node->next)
            if (Node->num == Find)
            {
                Node->num = Replace;
                Flag = 1;
            }
        if (Flag)
            printf("\n \'Find\' & \'Replace\' Operation is successfully performed!");
        else
            printf("\n \'Find Number\' is not available in Doubly-Linked-List!");
    }
}
void Search(void)
{
    system("CLS");
    if (Head == NULL)
        printf("\n \'Doubly-Linked-List\' is not created still!");
    else
    {
        int Search;
        printf("\n A number to search : ");
        scanf("%d", &Search);
        for (Node = Head; Node; Node = Node->next, Pos++)
        {
            if (Node->num == Search)
            {
                printf("\n Number \'%d\' (\'%c\') is searched at the position %d... \n", Node->num, Node->alpha, Pos);
                return;
            }
        }
        printf("\n \'Searching Process\' \'unsuccessfull\'! \n");
    }
}
/*
void Creation(DLL *temp)
{
    while (1)
    {
        system("CLS");
        printf("\n Enter number (0 to stop) & name : ");
        scanf("%d %s", &num, name);
        if (num == 0)
        {
            printf("\n \"Doubly-Linked-List Creation is successfully performed!\" \n");
            break;
        }
        if (temp == NULL)
        {
            Head = (DLL *)malloc(sizeof(DLL));
            Head->num = num;
            Head->name = name;
            Head->prev = Head->next = NULL;
        }
        else
        {
            for(; temp->next != NULL; temp = temp->next);
            NextNode = (DLL *)malloc(sizeof(DLL));
            NextNode->num = num;
            NextNode->name = name;
            temp->next = NextNode;
            NextNode->prev = temp;
            NextNode->next = NULL;
            temp = NextNode;
        }
        Count++;
    }
}
*/
