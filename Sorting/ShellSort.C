#define n 5
void ShellSort(int a[])
{
	int gap, i, j, temp;
	for (gap = n/2; gap > 0; gap /= 2)
	{
		for (i = 0; i < n; i++)
		{
			temp = a[i];
			for (j = i; j >= gap && a[j - gap] > temp; j -= gap)
			{
				a[j] = a[j - gap];
			}
			a[j] = temp;
		}
	}
}
void main()
{
	int a[n], i;
	clrscr();
	printf("Input %d numbers\n", n);
	for (i = 0; i < n; i++)
		scanf("%d", &a[i]);
	printf("\nBefore...\n");
	for (i = 0; i < n; i++)
		printf("%d  ", a[i]);
	ShellSort(a);
	printf("\nAfter...\n");
	for (i = 0; i < n; i++)
		printf("%d  ", a[i]);
}