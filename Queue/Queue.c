#define MAX 5
void inqueue(void);
void dequeue(void);
void display(void);
int count();
int front = -1, rear = -1, queue[MAX], choice, i, count = 0;
void main()
{
input:
	system("CLS");
	printf("Queue Operation\n 1. Insert\n 2. Delete\n 3. Display\n 4. Count\n 5. Exit\n\n Select : ");
	scanf("%d", &choice);
	if (choice < 1 || choice > 5)
		goto input;
	switch (choice)
	{
	case 1:
		inqueue();
		break;
	case 2:
		dequeue();
		break;
	case 3:
		display();
		break;
	case 4:
		printf("\n Queue has %d Elements!", count());
		break;
	case 5: 
		return;
	}
	getch();
	main();
}

void inqueue()
{
	if (rear == (MAX - 1))
		printf("Queue is Full...");
	else
	{
		if (front == -1)
			front++;
		printf("\n Enter Element To Insert : ");
		scanf("%d", &queue[++rear]);
		printf("\n Element %d is inserted!", queue[rear]);
		++count;
	}
}
void dequeue()
{
	if (front == -1 || front > rear)
		printf("Queue is vacant now...");
	else
	{
		printf("Element %d is deleted from the Queue!", queue[front++]);
		--count;
		if (front > rear)
			front = rear = -1;
	}
}
void display()
{
	if (front == -1 || front > rear)
		printf("There is no Queue available!");
	else
		for (i = front; i <= rear; i++)
			printf(" %d <-", queue[i]);
}
/*
int count()
{
	int count = 0;
	if (rear > -1)
		for(i = front; i <= rear; i++)
			count++;

	return count;
}*/