#include<stdio.h>
#include<math.h>
#include<string.h>

int calculate(int op1, char opr, int op2)
{
    switch(opr)
    {
        case '+':   return op1 + op2;
        case '-':   return op1 - op2;
        case '*':   return op1 * op2;
        case '/':   return op1 / op2;
        case '%':   return op1 % op2;
        case '$':   return pow(op1, op2);
    }
    return 0;
}

int evaluate_postfix(char *postfix)
{
    //0. create stack to push operand
    int st[10], top = -1;
    //1. traverse expression from left to right
    for(int i = 0 ; postfix[i] != '\0' ; i++){
        //2. extract element of ith index
        char ele = postfix[i];
        //3. if element is operand, push it on stack
        if(ele >= '0' && ele <= '9')
            st[++top] = ele - '0';      // to convert character into corresponding digit
        //4. if element is operator
        else{
            //5. pop two elements from stack
            int op2 = st[top--];    // first poped will become ssecond operand
            int op1 = st[top--];    // second poped will become first operand
            //6. perform operation between op1 and op2
            int res = calculate(op1, ele, op2);
            //7. push result on stack
            st[++top] = res;
        }
    }
    //8. pop result from stack and return it
    return st[top--];
}

int evaluate_prefix(char *prefix)
{
    //0. create stack to push operand
    int st[10], top = -1;
    //1. traverse expression from right to left
    for(int i = strlen(prefix) - 1 ; i >= 0 ; i--){
        //2. extract element of ith index
        char ele = prefix[i];
        //3. if element is operand, push it on stack
        if(ele >= '0' && ele <= '9')
            st[++top] = ele - '0';      // to convert character into corresponding digit
        //4. if element is operator
        else{
            //5. pop two elements from stack
            int op1 = st[top--];    // first poped will become first operand
            int op2 = st[top--];    // second poped will become second operand
            //6. perform operation between op1 and op2
            int res = calculate(op1, ele, op2);
            //7. push result on stack
            st[++top] = res;
        }
    }
    //8. pop result from stack and return it
    return st[top--];
}


int main(void)
{
    char postfix[20] = "456*3/+9+7-";
    char prefix[20] = "-++4/*56397";

    int result = evaluate_postfix(postfix);
    printf("postfix expr : %s\n", postfix);
    printf("Result : %d\n", result);

    result = evaluate_prefix(prefix);
    printf("prefix expr : %s\n", prefix);
    printf("Result : %d\n", result);

    return 0;
}