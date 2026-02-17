#include<stdio.h>

struct book{
	char name[20];
	char author[20];
	float price;
};

void print_b1(struct book *p1)
{
	printf("%s %s %f\n", p1->name, p1->author, p1->price);
}

void print_b2(struct book *p2)
{
	for(int i = 0 ; i < 3 ; i++)
		printf("%s %s %f\n", (p2 + i)->name, (p2 + i)->author, (p2 + i)->price);
		printf("%s %s %f\n", p2[i].name, p2[i].author, p2[i].price);
		
	// p2[i] == *(p2 + i)
}

int main(void)
{
	struct book b1;
	struct book b2[3];

	print_b1(&b1);
	print_b2(b2);

	return 0;
}




















