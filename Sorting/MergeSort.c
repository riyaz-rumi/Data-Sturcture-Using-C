#define n 5
void Merge(int a[], int l, int m, int r);
void MergeSort(int a[], int l, int r);
void main()
{
	 int a[n], i;
	 clrscr();
	 printf("Input %d numbers \n", n);
	 for (i = 0; i < n; i++)
	 scanf("%d", &a[i]);
	 printf("\nBefore Merge Sorting \n");
	 for (i = 0; i < n; i++)
	 printf("%d\n", a[i]);
	 MergeSort(a, 0, n -1);
	 printf("\nAfter Merge Sorting \n");
	 for (i = 0; i < n; i++)
	 printf("%d\n", a[i]);

}
void Merge(int a[], int l, int m, int r)
{
	int L[n], R[n], i, j, n1, n2, k;
	n1 = m - l + 1;
	n2 = r - m;
	for (i = 0; i < n1; i++)
		L[i] = a[l + i];

	for (j = 0; j < n1; j++)
		R[j] = a[m + 1 + j];

	i = j = 0, k = l;
	while (i < n1 && j < n2)
	{
		if (L[i] <= R[j])
		{
			a[k] = L[i];
			i++;
		}
		else
		{
			a[k] = R[j];
			j++;
		}
		k++;
	}
	while (i < n1)
	{
		a[k] = L[i];
		i++;	k++;
	}
	while (j < n2)
	{
		a[k] = R[j];
		j++;	k++;
	}
	/*
	for (i = 0; i <= k; i++)
		printf("a[%d] = %d   ", i, a[i]);
	printf("\n");
	*/
}
void MergeSort(int a[], int l, int r)
{
	int m;
	if (l < r)
	{
		m = l + (r - l) / 2;
		MergeSort(a, l, m);
		MergeSort(a, m + 1, r);
		Merge(a, l, m, r);
	}
}
