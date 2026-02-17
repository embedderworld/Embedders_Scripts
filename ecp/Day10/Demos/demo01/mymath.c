
int flag = 0;

int division(int n1, int n2)
{
	if(n2 == 0)
	{
		flag = 1;
		return -1;
	}

	return n1 / n2;
}

int factorial(int n)
{
	int fact = 1;
	for(int i = 1 ; i <= n ; i++)
		fact *= i;
	return fact;
}

int mypower(int base, int index)
{
	int p = 1;
	for(int i = 1 ; i <= index ; i++)
		p *= base;
	return p;
}








