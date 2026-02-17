#include<stdio.h>

// void rewind(FILE *stream);

typedef struct book{
	char name[20];
	char author[20];
	float price;
}book_t;

int main(void)
{
	book_t b[3] = {{"C", "abc", 600}, {"DSA", "xyz", 450}, {"OS", "mno", 1000}};

	//1. open file in write mode
	FILE *fp = fopen("file5.txt", "wb+");

	//2. write record into file
	fwrite(b, sizeof(book_t), 3, fp);

	rewind(fp);
	//fseek(fp, 0, SEEK_SET);
	//fseek(fp, sizeof(book_t), SEEK_SET);
	fseek(fp, -sizeof(book_t), SEEK_END);

	//3. read from file
	book_t b1;
	while((fread(&b1, sizeof(book_t), 1, fp)) != 0)
		printf("b1 = %s %s %f\n", b1.name, b1.author, b1.price);

	//4. close the file
	fclose(fp);

	return 0;
}



















