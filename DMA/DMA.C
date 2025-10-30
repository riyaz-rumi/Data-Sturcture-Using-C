// A program to calculate the total of 5 integer numbers.
void main() 
{
	int i = 0,total = 0, *ptr;
	ptr = (int *) malloc(5 * sizeof(int));

	clrscr();
	printf("Input 5 numbers to calculate its total \n\n");

	for(i = 0; i < 5; i++){
		scanf("%d", (ptr+i));
	}
	for(i = 0; i < 5; i++)
		total += *(ptr+i);
	free(ptr);
	printf("\n\ntotal = %d", total);
}