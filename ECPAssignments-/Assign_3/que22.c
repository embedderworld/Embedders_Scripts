#include<stdio.h>
int main(){
	int n;
	int val =1;
	scanf("%d :",&n);

	for(int i=0;i<=n; i++){
		for(int j=0; j<=n-i; j++){
				printf("  ");
				}
				for(int k=0; k<=i; k++){
				printf("%d", &val);
				val = val * (i - k) / (k + 1); 
				}
				}
				}
