#include <stdio.h>
#include <stdlib.h>
#define n 5
void BubbleSort(int []);
int main()
{
    int a[n], i;
    system("CLS");
    printf("Input %d numbers \n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("\nBefore Bubble Sorting \n");
    for (i = 0; i < n; i++)
        printf("%d\n", a[i]);
    BubbleSort(a);
    printf("\nAfter Bubble Sorting \n");
    for (i = 0; i < n; i++)
        printf("%d\n", a[i]);
    return 0;
}
void BubbleSort(int arr[])
{
    int t;
    for (int j = 0; j < n - 1; j++)
        for (int i = 0; i < n - 1 - j; i++)
            if (arr[i] > arr[i + 1])
            {
                t = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = t;
            }
}