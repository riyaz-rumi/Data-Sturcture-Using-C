#define N 10
void main()
{
	int a[N], i, key;
	clrscr();
    printf("Input %d numbers: ", N);
    for (i = 0; i < N; i++)
        scanf("%d", &a[i]);
search:
	clrscr();
	printf("Number to search (0 to STOP) : ");
	scanf("%d", &key);
	if (key == 0)
		return;
	for (i = 0; i < N; i++)
		if (key == a[i])
			break;
	if (i < N)
		printf("Linear Search Successful!\nNumber %d is found\nPosition : %d", key, i + 1);
	else
		printf("Linear Search Unsuccessful!\nNumber %d is not available", key);
	getch();
	goto search;
}