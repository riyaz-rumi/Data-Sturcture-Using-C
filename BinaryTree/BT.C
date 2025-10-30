#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define NULL 0
typedef struct binary_tree
{
	int no;
	struct binary_tree *left, *right;
}Tree;
Tree *node;
Tree *creation(Tree *, int);
Tree *newNode(int);
Tree *insertNode(Tree *, int);
Tree *insertNode(Tree *node, int no)
{
	Tree *temp;
	if (node)
	{
		if (no < node->no)
			node->left = insertNode(node->left, no);
		else if (no > node->no)
			node->right = insertNode(node->right, no);
		else
		{
			temp = (Tree *)malloc(sizeof(Tree));
			temp->left = NULL;
			temp->right = NULL;		
			temp->no = no;
			return temp;
		}

	}
}
Tree *delNode(Tree *, int);
Tree *minValue(Tree *);
void pre_order(Tree *);
void in_order(Tree *);
void post_order(Tree *);
void output(Tree *, int);
int search(Tree *, int );

int main()
{
	int no, choice;
	system("CLS");
	printf("Tree Creation\n");
	while (1)
	{
		printf("Input number (0 to STOP) : ");
		scanf("%d", &no);
		if (no == 0)
			break;
		node = creation(node, no);
	}
	while (1)
	{
	Input:
		system("CLS");
		printf("Tree Operations\n");
		printf("1. Pre-order Traversal.\n");
		printf("2. In-order Traversal.\n");
		printf("3. Post-order Traversal.\n");
		printf("4. Output\n");
		printf("5. Searching\n");
		printf("6. Delete Node\n");
		printf("7. Insert Node\n");
		printf("8. Exit\n");
		printf("Choice : ");
		scanf("%d", &choice);
		if (choice < 1 || choice > 8)
			goto Input;
		switch (choice)
		{
			case 1:
				pre_order(node);
				break;
			case 2:
				in_order(node);
				break;
			case 3:
				post_order(node);
				break;
			case 4:
				system("CLS");
				output(node, 1);
				break;
			case 5:
				printf("\nSearch (0 to STOP) : ");
				scanf("%d", &no);
				if (search(node, no))
					printf("%d exits in the binary tree...", no);
				else
					printf("%d does not exit in the binary tree...", no);
				break;
			case 6:
				system("CLS");
				output(node, 1);
				printf("Number to delete : ");
				scanf("%d", &no);
				node = delNode(node, no);
				output(node, 1);
				break;
			case 7:
				printf("Number to insert : ");
				scanf("%d", &no);
				node = insertNode(node, no);
				break;
			case 8:
				return 0;
		}
		getch();
	}
}
Tree *newNode(int no)
{
	node = (Tree *)malloc(sizeof(Tree));
	node->no = no;
	node->left = node->right = NULL;
	return node;
}
Tree *creation(Tree *node, int no)
{
	if (node == NULL)
		node = newNode(no);
	else if (no < node->no)
		node->left = creation(node->left, no);
	else if (no > node->no)
		node->right = creation(node->right, no);
	return node;
}
Tree *minValue(Tree *node)
{
	Tree *temp = node;
	while (temp && temp->left != NULL)
		temp = temp->left;
	return temp;
}
Tree *delNode(Tree *node, int no)
{
	Tree *temp;
	if (node)
	{
		if (no < node->no)
			node->left = delNode(node->left, no);
		else if (no > node->no)
			node->right = delNode(node->right, no);
		else
		{
			if (node->left == NULL)
			{
				temp = node->right;
				free(node);
				return temp;
			}
			else if (node->right == NULL)
			{
				temp = node->left;
				free(node);
				return temp;
			}
			temp = minValue(node->right);
			node->no = temp->no;
			node->right = delNode(node->right, temp->no);
		}
		return node;
	}
}
void pre_order(Tree *node)
{
	if (node)
	{
		printf("%d ", node->no);
		pre_order(node->left);
		pre_order(node->right);
	}
}
void in_order(Tree *node)
{
	if (node)
	{
		in_order(node->left);
		printf("%d ", node->no);
		in_order(node->right);
	}
}
void post_order(Tree *node)
{
	if (node)
	{
		post_order(node->left);
		post_order(node->right);
		printf("%d ", node->no);
	}
}
void output(Tree *node, int level)
{
	int i;
	if (node)
	{
		output(node->right, level + 1);
		for (i = 0; i < level; i++)
			printf("\t");
		printf("%2d\n\n", node->no);
		output(node->left, level + 1);
	}
}
int search(Tree *node, int no)
{
	while (node)
	{
		if (no < node->no)
			node = node->left;
		else if (no > node->no)
			node = node->right;
		else
			return 1;
	}
	return 0;
}
/*
			case 5:
				do
				{
					system("CLS");
					printf("\nSearch (0 to STOP) : ");
					scanf("%d", &no);
					if (no == 0)
						break;
					if (search(node, no))
					{
						printf("%d exits in the binary tree...", no);
						getch();
					}
					else
					{
						printf("%d does not exit in the binary tree...", no);
						getch();
					}
				}while(1);
				break;
*/