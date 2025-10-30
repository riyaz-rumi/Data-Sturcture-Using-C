#define n 5
void InsertionSort(int []);
void main()
{
    int a[n], i;
    system("CLS");
    printf("Input %d numbers \n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("\nBefore Insertion Sort\n");
    for (i = 0; i < n; i++)
        printf("%d\n", arr[i]);
    InsertionSort(a);
    printf("\nAfter Insertion Sort\n");
    for (i = 0; i < n; i++)
        printf("%d\n", arr[i]);
}
void InsertionSort(int arr[])
{
    int i, j, temp;
    for (i = 1; i < n; i++)
    {
        temp = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }
}