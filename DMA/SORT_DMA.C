// Elements' sorting in Ascending order using Dynamic Memory Allocation.
void main() {
	int temp = 0, temp2, i = 0, *ptr;
	ptr = (int *) malloc(5 * sizeof(int));

	clrscr();
	printf("Input 5 numbers to calculate its total.\n\n");
	for(i = 0; i < 5; i++)
		scanf("%d", (ptr+i));

	for(temp = 0; temp < 4; temp++)
		for(i = 0; i < 4; i++) {
			if(*(ptr + i) > *(ptr + i + 1)) {
				temp2 = *(ptr + i);
				*(ptr + i) = *(ptr + i + 1);
				*(ptr + i + 1) = temp2;
			}

		}
	
	for(i = 0; i < 5; i++)
		printf("%d ", *(ptr + i));
	free(ptr);
}