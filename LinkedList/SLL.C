//#include<stdio.h>
#define NULL 0

typedef struct singly_link_list {
	int data;
	struct singly_link_list *next;
}SLL;
SLL *head = NULL;

int choice(void);
void createNode(SLL *);
void insertNode(SLL *);
SLL *deleteNode(SLL *);
void display(SLL *);
int count(SLL *);
void reverse(SLL *);
void ascendingOrder(SLL *);
void descendingOrder(SLL *);
int x = 0, flag = 0;
void main()
{
	clrscr();
	printf("Singly Link List Creation\n");
	createNode(head);
	while(1)
	{
		switch(choice())
		{
			case 1:
				insertNode(head);
				break;
			case 2:
				head = deleteNode(head);
				break;
			case 3:
				display(head);
				break;
			case 4:
				printf("\nTotal Nodes: %d\n", count(head));
				break;
			case 5:
				reverse(head);
				break;
			case 6:
				ascendingOrder(head);
				break;
			case 7:
				descendingOrder(head);
				break;
			case 8:
				return;
		}
		getch();
	}
}
// Selection
int choice(void)
{
	int choice;
	input:
		clrscr();
		printf("Singly Linked-List Operations");
		printf("\n 1. Insert");
		printf("\n 2. Delete");
		printf("\n 3. Display");
		printf("\n 4. Count");
		printf("\n 5. Reverse");
		printf("\n 6. Ascending Order");
		printf("\n 7. Descending Order");
		printf("\n 8. Exit");
		printf("\n\nSelect: ");
		scanf("%d", &choice);
		if(choice < 1 || choice > 8)
			goto input;
		return choice;
}
// Recursion Creation
void createNode(SLL *node)
{
	printf("\nEnter number (0 to STOP) : ");
	scanf("%d", &x);
	if(x == 0)
	{
		node->next = NULL;
		printf("\nSingly Linked-List Creation is completed successfully!");
		return;
	}
	else
	{
		if(node == NULL)
			node = head = (SLL *) malloc(sizeof(SLL));
		else
			node = node->next = (SLL *) malloc(sizeof(SLL));
	}
	node->data = x;
	createNode(node);
}
// Insertion Ascending
/*
SLL *insertNode(SLL *node)
{	SLL  *p, *p1 = NULL, *p2;
	printf("Number to insert : ");
	scanf("%d", &x);
	p2 = node;
	for(; p2->data < x; p2 = p2->next)
	{
		p1 = p2;

		// if at last position insertion, this "if" will execute!
		if(p2->next == NULL)
		{
			p2 = p2->next;
			break;
		}
	}
	p = (SLL *)malloc(sizeof(SLL));
	p->data = x;
	printf("Number %d is inserted!", x);
	p->next = p2;
	if(p1 == NULL)
		head = p;
	else
		p1->next = p;
	return head;
}
*/
void insertNode(SLL *node)
{
	SLL *t = node, *p = (SLL *)malloc(sizeof(SLL));
	printf("Number to insert : ");
	scanf("%d", &x);
	p->data = x;
	p->next = NULL;
	printf("Number %d is inserted!", x);
	for (; t != NULL; t = t->next)
		if(t->next == NULL)
		{
			t->next = p;
			return;
		}
}
SLL *deleteNode(SLL *node)
{	SLL *node1;
	printf("Number to delete : ");
	scanf("%d", &x);
	if(node->data == x)
	{
		node1 = node->next;
		free(head);
		flag = 1;
		head = node1;
	}
	else
	{
		for(; node->next != NULL; node = node->next)
			if(node->next->data == x)
			{
				node1 = node->next->next;
				free(node->next);
				flag = 1;
				node->next = node1;
			}
	}

	if(flag)
		printf("Number %d is deleted!", x);
	else
		printf("Number %d is not available!", x);
	return head;
}
void display(SLL *node)
{
	if(node)
	{
		printf("%d -> ", node->data);
		display(node->next);
	}
}
int count(SLL *node)
{
	if(node == NULL)
		return 0;
	else
		return (1 + count(node->next));
}
void reverse(SLL *CurrNode)
{
	SLL *PrevNode= NULL, *NextNode = NULL;
	// PrevNode= NextNode = NULL;
	while (CurrNode)
	{	NextNode = CurrNode->next;
		CurrNode->next = PrevNode;
		PrevNode= CurrNode;
		CurrNode = NextNode;
	}
	head = PrevNode;
}
void ascendingOrder (SLL *node)
{	int swap, temp;
	do
	{
		swap = 0;
		node = head;
		for(; node->next != NULL; node = node->next)
		{	if(node->data > node->next->data)
			{
				temp = node->data;
				node->data = node->next->data;
				node->next->data = temp;
				swap = 1;
			}
		}
	}while(swap);
}
void descendingOrder (SLL *node)
{	int swap, temp;
	do
	{
		swap = 0;
		node = head;
		for(; node->next != NULL; node = node->next)
		{	if(node->data < node->next->data)
			{
				temp = node->data;
				node->data = node->next->data;
				node->next->data = temp;
				swap = 1;
			}
		}
	}while(swap);
}
// link creation using loop
/*
void createNode(SLL *node)
{
	while(1)
	{	printf("Enter no: ");
		scanf("%d", &x);
		if(x == 0)
		{
			node->next = NULL;
			return;
		}
		else {
			if(node == NULL)
				node = head = (SLL *) malloc(sizeof(SLL));
			else
				node = node->next = (SLL *) malloc(sizeof(SLL));
		}
		node->data = x;
	}
}
*/

// link display using loop
/*
void display(SLL *node)
{
	while(node)
	{
		printf("%d -> ", node->data);
		node = node->next;
	}
}
*/

// link display using loop
/*
void display(SLL *node)
{
	for(; node; node = node->next)
		printf("%d -> ", node->data);
}
*/

// node count using loop
/*
int count(SLL *node)
{   int total = 0;
	while(node)
	{
		total++;
		node = node->next;
	}
	return total;
}
*/