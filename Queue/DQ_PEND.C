#define SIZE 50

// Global Declaration Section
int front = -1, rear = -1, queue[SIZE];
void INSERT();
void DELETE();
void DISPLAY();
void COUNT();

// Main Function Section
void main() {
	int choice;
	do {
	clrscr();
	printf("Choose any one operation");
	printf("\n1. Insert \n2. Delete \n3. Display \n4. Count \n5. Exit \n\n");
	again:
		gotoxy(1,8);
		printf("Choose Operation: ");
		scanf("%d", &choice);
		if(choice < 1 || choice > 5)
			goto again;
	switch(choice) {
		case 1:
			INSERT();
			break;
		case 2:
			DELETE();
			break;

			case 3:
			DISPLAY();
			break;
		case 4:
			COUNT();
			break;
	}
	getch();
	}while(choice != 5);

}
// UDF Section
void INSERT() {
	if(rear == (SIZE - 1))
		printf("\nQueue is Full!");
	else {
		if(front == -1)
			front++;
		printf("\nEnter Element to insert: ");
		scanf("%d", &(queue[++rear]));
		printf("\nElement %d is inserted successfully!", queue[rear]);
	}
}
void DELETE() {
	if(front == -1 || front > rear)
		printf("\nQueue is vancant!");
	else {
		printf("\nElement %d is Deleted!", queue[front++]);
		if(front == rear)
			front = rear = -1;
	}
}
void DISPLAY() {
	int i;
	if(front == -1 || front > rear)
		printf("\nQueue is Empty!");
	else
		for(i = front; i <= rear; i++)
			printf("%d <-- ", queue[i]);
}
void COUNT() {
	int i = 0;
	if(front > -1)
		for(i = front; i <= rear; i++)

}



