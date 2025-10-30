#define n 5
int a[n], i, max;
void BucketSort(void);
int Maximum(void);
void main()
{
	clrscr();
	printf("Input %d numbers\n", n);
	for (i = 0; i < n; i++)
		scanf("%d", &a[i]);
	printf("\nBefore Bucket Sort\n");
	for (i = 0; i < n; i++)
		printf("%d\n", a[i]);
	BucketSort();
	printf("\nAfter Bucket Sort\n");
	for (i = 0; i < n; i++)
		printf("%d\n", a[i]);
}
void BucketSort(void)
{
	int b[n][n], cnt[n], PASS, NOP = 0, r, div = 1, j, k;
	max = Maximum();
	while (max > 0)
	{
		NOP++;
		max /= 10;
	}
	for (PASS = 0; PASS < NOP; PASS++, div *= 10)
	{
		for (i = 0; i < n; i++)
			cnt[i] = 0;

		for (i = 0; i < n; i++)
		{
			r = (a[i] / div) % 10;
			b[r][cnt[r]] = a[i];
			cnt[r] += 1;
		}
		for (k = 0, i = 0; k < n; k++)
			for (j = 0; j < cnt[k]; j++, i++)
				a[i] = b[k][j];
	}
}
int Maximum()
{
	max = a[0];
	for (i = 1; i < n; i++)
	{
		if (a[i] > max)
			max = a[i];
	}
	return max;
}