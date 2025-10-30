// UDF without Arguments
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
typedef struct doubly_linklist
{
    int num;
    struct doubly_linklist *prev, *next;
} DLL;
DLL *Head = NULL, *Node, *NextNode;

int Preface(void);
void Creation(void);
void Insertion(void);
// void deletion(void);
void Display(void);
void Find_Replace(void);
void Search(void);

int num, i = 1;;
int Count = 0, Pos = 1;

int main()
{
    switch (Preface())
    {
    case 1:
        Insertion();
        break;
    case 2:
        deletion();
        break;
    case 3:
        Display();
        break;
    case 4:
        printf("\n Total Nodes : %d \n", Count);
        break;
    case 5:
        Search();
        break;
    case 6:
        Find_Replace();
        break;
    case 7:
        return 0;
    }
    getch();
    main();
}
int Preface(void)
{
    int choice;
    Creation();
input:
    system("CLS");
    printf("Doubly LinkList Operations \n\n");
    printf(" 1. Insert Node             \n");
    printf(" 2. Delete Node             \n");
    printf(" 3. Display                 \n");
    printf(" 4. Node Count              \n");
    printf(" 5. Search                \n\n");
    printf(" 6. Find & Replace          \n");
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
        printf("\n Enter number (0 to stop) : ");
        scanf("%d", &num);
        if (num == 0)
            break;
        if (Head == NULL)
        {
            Head = (DLL *)malloc(sizeof(DLL));
            Head->num = num;
            Head->prev = Head->next = NULL;
            Node = Head;
        }
        else
        {
            NextNode = (DLL *)malloc(sizeof(DLL));
            NextNode->num = num;
            Node->next = NextNode;
            NextNode->prev = Node;
            NextNode->next = NULL;
            Node = NextNode;
        }
        Count++;
    }
    printf("\n \"Doubly-Linked-List Creation is successfully performed!\" \n");
}
void Insertion(void){

}
/*
void deletion(void)
{
    if (Head == NULL)
        printf("\n \"First, create Linked list!\" \n");
    else
    {
    // again:
        system("CLS");
        printf("Node Position : ");
        scanf("%d", &Pos);
        // if (Pos < 1)
        //     goto again;
        for (i = 1, NextNode = Head; i < (Pos-1) && NextNode != NULL; i++)
            NextNode = NextNode->next;

        NextNode->next = NextNode->next->next;
        NextNode->next->prev = NextNode;
        free(NextNode->next);
        // Node->next = NextNode->next;
        // NextNode->next->prev = Node;
    }
}*/
void Display(void)
{

    system("CLS");
    if (Head == NULL)
        printf("\n \"First, create Linked list!\" \n");
    else
    {
        printf("\n \'Forward Doubly Linked-List\' \n");
        for (i = 1, Node = Head; Node != NULL; Node = Node->next, i++)
        {
            printf("%d. %d\n", i, Node->num);
            if (Node->next == NULL)
                break;
        }
        printf("\n \'Backward Doubly Linked-List\' \n");
        for (i = 1; Node != NULL; Node = Node->prev, i++)
            printf("%d. %d\n", i, Node->num);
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
                printf("\n Number \'%d\' is searched at the position %d ... \n", Node->num, Pos);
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
