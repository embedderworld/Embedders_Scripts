#include<stdio.h>

union test{
	short num;
	char ch[2];
};

int main(void)
{
	union test t = {0x4142};

	printf("num = %x\n", t.num);
	printf("ch[0] = %x\n", t.ch[0]);
	printf("ch[1] = %x\n", t.ch[1]);

	t.ch[0] = 'a';
	t.ch[1] = 'b';

	printf("num = %x\n", t.num);
	printf("ch[0] = %x\n", t.ch[0]);
	printf("ch[1] = %x\n", t.ch[1]);

	t.num = 0x2122;

	printf("num = %x\n", t.num);
	printf("ch[0] = %x\n", t.ch[0]);
	printf("ch[1] = %x\n", t.ch[1]);
	return 0;
}




















