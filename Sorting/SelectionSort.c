#include <stdio.h>
#include <stdlib.h>
#define MAX 5
void SelectionSort(int []);
int main()
{
    int a[MAX], i;
    system("CLS");
    printf("Input %d numbers \n", MAX);
    for (i = 0; i < MAX; i++)
        scanf("%d", &a[i]);
    printf("\nBefore Selection Sorting \n");
    for (i = 0; i < MAX; i++)
        printf("%d\n", a[i]);
    SelectionSort(a);
    printf("\nAfter Selection Sorting \n");
    for (i = 0; i < MAX; i++)
        printf("%d\n", a[i]);
    return 0;
}
void SelectionSort(int arr[])
{
    int t;
    for (int x = 0; x < MAX - 1; x++)
        for (int y = x + 1; y < MAX; y++)
            if (arr[x] > arr[y])
            {
                t = arr[x];
                arr[x] = arr[y];
                arr[y] = t;
            }
}