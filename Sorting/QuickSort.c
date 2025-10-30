#define n 5
void QuickSort(int a[], int first, int last)
{
    int low = first, high = last, listsep = a[(first + last) / 2], t;
    while (low <= high)
    {
	while (a[low] < listsep)
	    low++;
	while (a[high] > listsep)
	    high--;
	if (low <= high)
	{
	    t = a[low];
	    a[low] = a[high];
	    a[high] = t;
	    low++;
	    high--;
	}
    }
    if (first < high)
	QuickSort(a, first, high);
    if (low < last)
	QuickSort(a, low, last);
}
void main()
{
    int a[n], i;
    system("CLS");
    printf("Input %d numbers \n", n);
    for (i = 0; i < n; i++)
	scanf("%d", &a[i]);
    printf("\nBefore Quick Sorting \n");
    for (i = 0; i < n; i++)
	printf("%d\n", a[i]);
    QuickSort(a, 0, n - 1);
    printf("\nAfter Quick Sorting \n");
    for (i = 0; i < n; i++)
	printf("%d\n", a[i]);
}