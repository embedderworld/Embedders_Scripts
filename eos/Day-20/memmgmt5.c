#include <stdio.h>
#include <stdlib.h>

int main() {
	unsigned int i, size = 1 * 1024 * 1024 * 1024;
	void *ptr;
	for(i=1; i<=20; i++) {
		ptr = malloc(size);
		printf("malloc() returned: %p\n", ptr);
		getchar();
	}
	return 0;
}

