#include<stdio.h>
#include<string.h>
#include<unistd.h>

struct book{
	char name[20];
	char author[20];
	float price;
};

void add_book(struct book *p)
{
	FILE *fp = fopen("book.db", "ab");
	//fwrite(p, sizeof(p), 1, fp);				sizeof(p) = 8 bytes
	//fwrite(p, sizeof(*p), 1, fp);				sizeof(*p) = 44 bytes
	fwrite(p, sizeof(struct book), 1, fp);		//sizeof(struct book) = 44 bytes
	fclose(fp);
}

void display_books(void)
{
	struct book b;
	FILE *fp = fopen("book.db", "rb");

	printf("Books : \n");
	while(fread(&b, sizeof(struct book), 1, fp) != 0)
		printf("%s %s %f\n", b.name, b.author, b.price);
	

	fclose(fp);
}

void edit_book(const char *name, float price)
{
	struct book b;
	FILE *fp = fopen("book.db", "rb+");

	while(fread(&b, sizeof(struct book), 1, fp) != 0)
	{
		if(strcmp(name, b.name) == 0)
		{
			b.price = price;
			fseek(fp, -sizeof(struct book), SEEK_CUR);
			fwrite(&b, sizeof(struct book), 1, fp);
			break;
		}
	}

	fclose(fp);
}

void delete_book(const char *name)
{
	struct book b;
	FILE *fp = fopen("book.db", "rb+");

	while(fread(&b, sizeof(struct book), 1, fp) != 0)
	{
		if(strcmp(name, b.name) == 0)
		{
			while(fread(&b, sizeof(struct book), 1, fp) != 0)
			{
				fseek(fp, -2 * sizeof(struct book), SEEK_CUR);
				fwrite(&b, sizeof(struct book), 1, fp);
				fseek(fp, +1 * sizeof(struct book), SEEK_CUR);
			}
			break;
		}
	}
	
	fseek(fp, 0, SEEK_END);
	long size = ftell(fp);
	truncate("book.db", size - sizeof(struct book));

	fclose(fp);
}
int main(void)
{
	struct book b;
	int choice;
	char name[20];
	float price;

	do
	{
		printf("1. add book\n");
		printf("2. display books\n");
		printf("3. Edit book\n");
		printf("4. Delete book\n");
		printf("Enter your choice : ");
		scanf("%d", &choice);

		switch(choice)
		{
			case 1:
				printf("Enter book details (name, author, price): ");
				scanf("%s %s %f", b.name, b.author, &b.price);

				add_book(&b);
				break;

			case 2:
				display_books();
				break;

			case 3:
				printf("Enter name : ");
				scanf("%s", name);
				printf("Enter new price : ");
				scanf("%f", &price);
				edit_book(name, price);
				break;

			case 4:
				printf("Enter name : ");
				scanf("%s", name);
				delete_book(name);
				break;
		}
	}while(choice != 0);

	return 0;
}




















