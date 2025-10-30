#include <stdio.h>
typedef struct stack
{
	int num;
	struct stack *next;
} STACK;
STACK *top = NULL, *temp;
STACK* push(); // RETURN THE 'TOP POINTER OF STRUCTURE TYPE'
STACK *pop(); // RETURN THE 'TOP POINTER OF STRUCTURE TYPE'
void display(STACK *);
int count = 0;
// STACK *push(STACK *);
// STACK *pop(STACK *);
void main()
{
	int choice;
	while (1)
	{
		input:
		system("CLS");
		printf("Stack Operations\n 1. push\n 2. pop\n 3. display\n 4. count\n 5. exit\n\n Select : ");
		scanf("%d", &choice);
		if (choice < 1 || choice > 5)
			goto input;
		switch (choice)
		{
		case 1:
			top = push();
			// top = push(top);
			break;
		case 2:
			top = pop();
			// top = pop(top);
			break;
		case 3:
			display(top);
			break;
		case 4:
			printf("\n No. of elements Stack has : %d", count);
			break;
		case 5:
			return;
		}
		getch();
	}
}
STACK* push()
{
    temp = (STACK *)malloc(sizeof(STACK));
    printf("\n Enter element to push (insert) : ");
    scanf("%d", &temp->num);
    count++;
    temp->next = top;
    top = temp;
    printf("\n Pushed Successfully!");
    return top;
}
STACK *pop()
{
    if(top == NULL)
        printf("\n Stack is empty now!");
    else
    {
        printf("\n Element %d is poped (deleted) from the stack!", top->num);
        count--;
        temp = top->next;
        free(top);
        top = temp;
    }
    return top;
}
void display(STACK *node)
{
    if (node == NULL)
        printf("Stack is not available now!");
    else
        for (; node; node = node->next)
            printf("%d\n", node->num);
}
/*
STACK *push(STACK *node)
{
    STACK *temp;
    temp = (STACK *)malloc(sizeof(STACK));
    printf("\n Enter element to push (insert) : ");
    scanf("%d", &temp->num);
    count++;   
    temp->next = node;
    node = temp;
    printf("\n Pushed Successfully!");
    return node;
}

STACK *pop(STACK *node)
{
    STACK *temp;
    if (node == NULL)
        printf("\n Stack is empty now!");
    else
    {
        printf("\n Element %d is poped (deleted) from the stack!", node->num);
        count--;
        temp = node->next;
        free(node);
        node = temp;
    }
    return node;
}
*/