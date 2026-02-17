#include<stdio.h>

// size_t fread(void *ptr, size_t size, size_t nmemb, FILE *stream);
//		ptr - address of buffer in which want to read (dest)
//		size - size of one record
//		nmemb - number of record
//		stream - file pointer (src)
//		returns numbers of records read

// size_t fwrite(const void *ptr, size_t size, size_t nmemb, FILE *stream);
//		ptr - address of buffer from where want to write (src)
//		size - size of one record
//		nmemb - number of record
//		stream - file pointer (dest)
//		returns number of record written

typedef struct book{
	char name[20];
	char author[20];
	float price;
}book_t;

int main(void)
{
	book_t b;

	printf("Enter book details (name, author, price): ");
	scanf("%s %s %f", b.name, b.author, &b.price);

	//printf("%s %s %f\n", b.name, b.author, b.price);
	
	//1. open file in write mode
	FILE *fp = fopen("file4.txt", "wb");

	//2. write record into file
	fwrite(&b, sizeof(book_t), 1, fp);

	//3. close the file
	fclose(fp);

	// read and print
	//1. open file in read mode
	fp = fopen("file4.txt", "rb");

	//2. read from file
	book_t b1;
	fread(&b1, sizeof(book_t), 1, fp);

	printf("b1 = %s %s %f\n", b1.name, b1.author, b1.price);

	//3. close the file
	fclose(fp);

	return 0;
}




















