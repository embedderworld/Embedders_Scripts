#include<stdio.h>

// bit fields - we can assign size to stucture members in bits
//		- can be used with only integer datatypes - char, short, int, long, enum
//		- can be used with both signed and unsigned
//		- can not be used with float, double, pointer, struct, array
//		- can not take address of bit fields
//		- can not use sizeof() operator on bit fields
typedef struct date{
	unsigned int dd:5;				// 4 bytes	1 to 31(11111)		-- 5 bits
	unsigned int mm:4;				// 4 bytes	1 to 12(1100)		-- 4 bits
	unsigned int yyyy:16;				// 4 bytes	0000 to 9999		-- 16 bits
}date_t;							// 12 bytes

int main(void)
{
	date_t d = {13, 3, 2025};

	printf("Today's date : %u / %u / %u\n", d.dd, d.mm, d.yyyy);
	
	printf("sizeof(date_t) : %d\n", sizeof(date_t));
	// printf("sizeof(dd) = %d\n", sizeof(d.dd));	// error: ‘sizeof’ applied to a bit-field
	// printf("&dd = %u\n", &d.dd);	//  error: cannot take address of bit-field ‘dd’
	return 0;
}




















