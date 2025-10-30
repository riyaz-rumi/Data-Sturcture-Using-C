#define NULL 0
typedef struct linklist
{
	int no;
	struct linklist *next;
} LL;
LL *h1 = NULL, *h2 = NULL, *h3 = NULL;
void creation(LL *, int);
LL *merge(LL *, LL *);
void display(LL *);
void main()
{
	int choice;
	clrscr();
	printf("\nCreation of LinkList 1\n");
	creation(h1, 1);
	printf("\nCreation of LinkList 2\n");
	creation(h2, 2);
	while (1)
	{
	input:
		clrscr();
		printf("OPERATIONS");
		printf("\n1. Display 1st LinkList.");
		printf("\n2. Display 2nd LinkList.");
		printf("\n3. Merge both LinkLists and Display it.");
		printf("\n4. Exit");
		printf("\nChoice : ");
		scanf("%d", &choice);
		if (choice < 1 || choice > 4)
			goto input;
		switch (choice)
		{
		case 1:
			display(h1);
			break;
		case 2:
			display(h2);
			break;
		case 3:
			h3 = merge(h1, h2);
			display(h3);
			break;
		case 4:
			return;
		}
		getch();
	}
}
void creation(LL *node, int key)
{
	int no;
	printf("Input a number : ");
	scanf("%d", &no);
	if (no == 0)
		return;
	if (node == NULL)
	{
		if (key == 1)
			node = h1 = (LL *)malloc(sizeof(LL));
		else if (key == 2)
			node = h2 = (LL *)malloc(sizeof(LL));
	}
	else
		node = node->next = (LL *)malloc(sizeof(LL));
	node->no = no;
	node->next = NULL;
	if (key == 1)
		creation(node, 1);
	else
		creation(node, 2);
}
LL *merge(LL *n1, LL *n2)
{
	LL *n3 = h3 = NULL;
	while (1)
	{
		if (n3 == NULL)
			n3 = h3 = (LL *)malloc(sizeof(LL));
		else
			n3 = n3->next = (LL *)malloc(sizeof(LL));
		n3->no = n1->no;
		n1 = n1->next;
		while (n1 == NULL)
		{
			n3 = n3->next = (LL *)malloc(sizeof(LL));
			n3->no = n2->no;
			n2 = n2->next;
			if (n2 == NULL)
			{
				n3->next = NULL;
				return h3;
			}
		}
	}
}
void display(LL *node)
{
	while (node)
	{
		printf("%d->", node->no);
		node = node->next;
	}
}