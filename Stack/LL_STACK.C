#include <stdio.h>
typedef struct stack
{
	int data;
	struct stack *next;
}Stack;
Stack *top = NULL, *node;

Stack *push();
Stack *pop();
void display(Stack *);
// int count(Stack *);
int count = 0;
void main()
{
	int choice;
	while (1)
	{ 	input:
		clrscr();
		printf("Stack Operations");
		printf("\n 1. Push\n 2. Pop\n 3. Display\n 4. Count\n 5. Exit\n\n Select : ");
		scanf("%d", &choice);
		if (choice < 1 || choice > 5)
			goto input;
		switch (choice)
		{
		case 1:
			top = push();
			break;
		case 2:
			top = pop();
			break;
		case 3:
			display(top);
			break;
		case 4:
			// printf("\n Total Elements : %d", count(top);
			printf("\n Total Elements : %d", count);
			break;
		case 5:
			return;
		}
		getch();
	}
}
Stack *push()
{
	node = (Stack *)malloc(sizeof(Stack));
	printf("\n Enter Element to push (insert) : ");
	scanf("%d", &node->data);
	printf("\n Element %d is pushed!", node->data);
	++count;
	node->next = top;
	top = node;
	return top;
}
Stack *pop()
{
	if(top == NULL)
		printf("\n Stack is Empty!");
	else
	{
		printf("\n Element %d is poped (deleted)!", top->data);
		node = top->next;
		free(top);
		--count;
		top = node;
	}
	return top;
}
void display(Stack *rec)
{
	if(rec == NULL)// if(top == NULL)
		printf("\n There is no stack available now!");
	else
		for(; rec != NULL; rec = rec->next)
			printf("%4d\n", rec->data);
}
/*
int count(Stack *rec)
{
	int cnt = 0;
	if(rec != NULL)
		for(; rec != NULL; rec = rec->next)
			cnt++;
	return cnt;
}
*/