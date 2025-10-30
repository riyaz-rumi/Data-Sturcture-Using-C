struct student
{
    int rno, marks[4], total;
    float avg;
    char name[15];
}
st[3], temp;

void main()
{
    int s , m, t, rank;
    clrscr();
    printf("Enter the following details for 3 students\n\n");
    for(s = 0; s < 3; s++)
    {
		printf("Student %d\n", s + 1);
		printf("Roll no, Student name, then 4 subjects' marks manually: ");
		scanf("%d %s", &st[s].rno, st[s].name);
		st[s].total = 0;
		for(m = 0; m < 4; m++)
		{
		    scanf("%d", &st[s].marks[m]);
			st[s].total += st[s].marks[m];
		}
		st[s].avg = st[s].total / (4.00);
    }

    // Sorting starts
    for(t = 0; t < 2; t++)
    {
		for(s = 0; s < 2; s++)
		{
	    	if(st[s].avg < st[s + 1].avg)
		    {
			temp = st[s];   // Structure type variable temp
			st[s] = st[s + 1];
			st[s + 1] = temp;
		    }
		}
    }
    // Sorting ends
    clrscr();
    printf("==============================Average Sorting==============================\n\n\n");
    printf("Rno.  Name           m1      m2      m3      m4      Average   Rank\n\n");
    for(s = 0, rank = 1; s < 3; s++, rank++)
    {
		printf("%-5d %-15s", st[s].rno, st[s].name);
		for(m = 0; m < 4; m++)
		{
		    printf("%-8d", st[s].marks[m]);
		    if(m == 3)
				printf("%7.2f %6d\n", st[s].avg, rank);
		}
    }
}