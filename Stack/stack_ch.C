//Documentation Section
/* WAP to perform the following operations on a stack.
   1. Push
   2. Pop
   3. Display
   4. Count
   5. Exit
*/
// Definition Section
#define SIZE 100

// Global Declaration Section
int top = -1, i = 0;
char *s;
void PUSH();
void POP();
void DISPLAY();
void COUNT();

// Main Function Section
void main() {
	int choice;
//      enum operation {};
	do {
	clrscr();
	printf("Stack operations");
	printf("\n1. Push \n2. Pop \n3. Display \n4. Count \n5. Exit \n\n");
	printf("Choose Operation: ");
	scanf("%d", &choice);
	switch(choice) {
		case 1:
			PUSH();
			break;
		case 2:
			POP();
			break;
		case 3:
			DISPLAY();
			break;
		case 4:
			COUNT();
			break;
//	  	default:
//			printf("Something went wrong!\n");
//			break;
	}
	if(choice <1 || choice > 5)
			printf("\nSomething went wrong!\n");
	else
		getch();
	}while(choice != 5);

}
// UDF Section
void PUSH() {
	if(top == (SIZE - 1))
		printf("\nStack is overflow!");
	else {
		printf("\nEnter Name to push(insert): ");
		scanf("%s", s[++top]);
		printf("\n Name %s is pushed!", s[top]);
	}
}
void POP() {
	if(top == -1)
		printf("\nStack is empty!");
	else
		printf("\nName %s is poped!", s[top--]);

}
void DISPLAY() {
	if(top == -1)
		printf("\nStack is underflow!");
	else
		for(i = top; i > -1; i--)
			printf("\n%s", s[i]);
}
void COUNT() {
	(top == -1) ?
		printf("\nStack has zero Names!") :
			printf("\nStack has %d Names!", (top+1));
}