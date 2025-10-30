#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
typedef struct doubly_linklist
{
    int num;
    struct doubly_linklist *prev, *next;
} DLL;
DLL *Head = NULL;

int Preface(void);
void Creation(DLL *);
void Insertion(DLL *);
DLL *Deletion(DLL *);
void Display(DLL *);
// void Find_Replace(void);
// void Search(void);

int num, Count = 0, Pos = 1;

int main()
{
    system("CLS");
    printf("DLL Creation\n");
    Creation(Head);
    while (1)
    {
        switch (Preface())
        {
        case 1:
            Insertion(Head);
            break;
        case 2:
            Head = Deletion(Head);
            break;
        case 3:
            Display(Head);
            break;
        case 4:
            printf("\n Total Nodes : %d \n", Count);
            break;
        case 5:
            // Search();
            break;
        case 6:
            // Find_Replace();
            break;
        case 7:
            return 0;
        }
        getch();
    }
}
int Preface(void)
{
    int choice;
input:
    system("CLS");
    printf("Doubly LinkList Operations \n\n");
    printf(" 1. Insert Node             \n");
    printf(" 2. Delete Node             \n");
    printf(" 3. Display                 \n");
    printf(" 4. Node Count              \n");
    // printf(" 5. Search                  \n");
    // printf(" 6. Find & Replace          \n");
    printf(" 7. Exit                  \n\n");
    printf(" Select: ");
    scanf("%d", &choice);
    if (choice < 1 || choice > 7)
        goto input;
    return choice;
}
void Creation(DLL *Node)
{
    DLL *t = Node, *t2;
    printf("Enter number (0 to stop) : ");
    scanf("%d", &num);
    if (num == 0)
        return;
    if (Node == NULL)
    {

        Node = Head = (DLL *)malloc(sizeof(DLL));
        Node->prev = Node->next = NULL;
        Node->num = num;
    }
    else
    {
        while (t->next != NULL)
            t = t->next;
        t2 = (DLL *)malloc(sizeof(DLL));
        t->next = t2;
        t2->prev = t;
        t2->next = NULL;
        t2->num = num;
    }
    ++Count;
    Creation(Node);
}
void Insertion(DLL *Node)
{
    DLL *t = Node, *t2;
    printf("Number to Insert : ");
    scanf("%d", &num);
    while (t->next != NULL)
        t = t->next;
    t2 = (DLL *)malloc(sizeof(DLL));
    t->next = t2;
    t2->prev = t;
    t2->next = NULL;
    t2->num = num;
    ++Count;
}
DLL *Deletion(DLL *Node)
{
    int Flag = Count;
    DLL *t2 = Node;
    printf("Number to Delete : ");
    scanf("%d", &num);
    if (Node->num == num)
    {
        Node = Node->next;
        Node->prev = NULL;
        free(t2);
        --Count;
        Head =  Node;
    }
    else
    {
        for (; Node->next->next != NULL; Node = Node->next)
        {
            if(Node->next->num == num)
            {
                t2 = Node->next->next;
                free(Node->next);
                --Count;
                Node->next = t2;
                t2->prev = Node;
            }
        }
        if (Node->num == num)
        {
            free(Node->next);
            --Count;
            Node->next = NULL;
        }
    }
    if(Count != Flag)
    {
        printf("\nNumber %d is deleted from DLL.\n", num);
    }
    else
    {
        printf("\nNumber %d is not available in DLL.\n", num);
    }
    return Head;
}

void Display(DLL *Node)
{
    DLL *t = Node;
    system("CLS");
    if (Node)
    {
        printf("\nForward Doubly Linked-List\n");
        for (; t != NULL; t = t->next)
        {
            printf("%d\n", t->num);
            if (t->next == NULL)
                break;
        }

        printf("\nBackward Doubly Linked-List\n");
        for (; t != NULL; t = t->prev)
            printf("%d\n", t->num);
    }
    else
        printf("\n\"First, Create Doubly Linked List!\" \n");
}
/*
void Find_Replace()
{
    system("CLS");
    if (Head == NULL)
        printf("\n \'Doubly-Linked-List\' is not created still!");
    else
    {
        int Find, Replace, Flag= 0;
        printf("\n A number to find : ");
        scanf("%d", &Find);
        printf("\n A number to replace : ");
        scanf("%d", &Replace);
        for (Node = Head; Node; Node = Node->next)
            if (Node->num == Find)
            {
                Node->num = Replace;
                Flag= 1;
            }
        if (Flag)
            printf("\n \'Find\' & \'Replace\' Operation is successfully performed!");
        else
            printf("\n \'Find Number\' is not available in Doubly-Linked-List!");
    }
}
*/

/*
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
*/