#include<stdio.h>

int calculator(int ,int,char,int*);

int main(){
	int num1,num2,result;
	char opr;
	printf("Enter two Operand");
	scanf("%d%c%d",&num1,&opr,&num2);

      int status=calculator(num1,num2,opr,&result);

		if (status==1){
			printf("%d %c %d=%d",num1,opr,num2,result);
	
	
		}
	return 0;
      }

	 
int calculator(int num1,int num2, char opr,int*presult){

	int status=1;
	switch(opr){
       
		case '+' :*presult =num1+num2;
			  break;

		 case '-' :*presult=num1-num2;
			   break;
			   
		 case'*' : *presult=num1*num2;
			   break;

		 case '/' :if (num2 !=0){
				   *presult=num1/num2;
			   }else{
				   printf("Error");
			   }
			   break;


		 default : printf("invalid operator");
			   }
	return status;
}
