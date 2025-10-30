#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define SIZE 50
int i, top = -1, stack[SIZE];
void push();
void pop();
void display();
int count();
void main()
{
	int choice;
	do {
	input:
		system("CLS");
		printf("Stack Operations \n1. push\n2. pop\n3. display\n4. count\n5. exit\n");
		printf("Choose Operation: ");
		scanf("%d", &choice);
		if (choice < 1 || choice > 5)
			goto input;

		switch (choice)
		{
		case 1:
			push();
			break;
		case 2:
			pop();
			break;
		case 3:
			display();
			break;
		case 4:
			printf("\nStack has %d elements!", count());
			break;
		}
		getch();
	} while (choice != 5);
}
void push()
{
	if (top == (SIZE - 1))
		printf("\nStack is overflow!");
	else
	{
		printf("\nEnter Element to push(insert) in a stack: ");
		scanf("%d", &stack[++top]);
		printf("\nElement %d is pushed!", stack[top]);
	}
}
void pop()
{
	if (top == -1)
		printf("\nStack is empty!");
	else
		printf("\nElement %d is poped(deleted) in the stack!", stack[top--]);

}
void display()
{
	if (top == -1)
		printf("\nStack is empty!");
	else
	{
		printf("\nYour Stack\n");
		for (i = top; i > -1; i--)
			printf("%d\n", stack[i]);
	}
}
int count()
{
	int count = 0;
	if (top == -1)
		printf("\nStack is underflow!");
	else
		for (i = top; i > -1; i--)
			count++;
	return count;

}