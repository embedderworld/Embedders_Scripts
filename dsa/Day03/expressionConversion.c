#include<stdio.h>
#include<string.h>

int priority(char opr)
{
    switch (opr)
    {
    case '$': return 10;
    case '/': return 9;
    case '*': return 9;
    case '%': return 9;
    case '+': return 8;
    case '-': return 8;
    }
    return 0;
}

void postfix_conversion(char *infix, char *postfix)
{
    int j = 0;
    //0. create stack to push operators
    char st[20]; int top = -1;
    //1. traverse infix expr from left to right
    for(int i = 0 ; infix[i] != '\0' ; i++){
        //2. extract element of ith index
        char ele = infix[i];
        //3. if element is operand, append it into postfix expression
        if(ele >= '0' && ele <= '9')
            postfix[j++] = ele;
        //4. if element is '(', push it on stack
        else if(ele == '(')
            st[++top] = ele;
        //5. if element is ')'
        else if(ele == ')'){
            // pop from stack and append into postfix expr untill '(' bracket
            while(st[top] != '(')
                postfix[j++] = st[top--];
            // pop opening bracket and discard it
            top--;
        }
        //6. if element is operator
        else{
            while(top != -1 && priority(st[top]) >= priority(ele))
                postfix[j++] = st[top--];
            // push current operator on stack
            st[++top] = ele;
        }
    }
    //7. pop remaining elements from stack and append them into postfix expression
    while(top != -1)
        postfix[j++] = st[top--];
    postfix[j] = '\0';
}

void prefix_conversion(char *infix, char *prefix)
{
    int j = 0;
    //0. create stack to push operators
    char st[20]; int top = -1;
    //1. traverse infix expr from right to left
    for(int i = strlen(infix) - 1 ; i >= 0 ; i--){
        //2. extract element of ith index
        char ele = infix[i];
        //3. if element is operand, append it into prefix expression
        if(ele >= '0' && ele <= '9')
            prefix[j++] = ele;
        //4. if element is ')', push it on stack
        else if(ele == ')')
            st[++top] = ele;
        //5. if element is '()'
        else if(ele == '('){
            // pop from stack and append into prefix expr untill '(' bracket
            while(st[top] != ')')
                prefix[j++] = st[top--];
            // pop opening bracket and discard it
            top--;
        }
        //6. if element is operator
        else{
            while(top != -1 && priority(st[top]) > priority(ele))
                prefix[j++] = st[top--];
            // push current operator on stack
            st[++top] = ele;
        }
    }
    //7. pop remaining elements from stack and append them into postfix expression
    while(top != -1)
        prefix[j++] = st[top--];
    prefix[j] = '\0';
    //8. reverse the prefix expr
    int i = 0;
    j = j - 1;
    while(i < j){
        char temp = prefix[i];
        prefix[i] = prefix[j];
        prefix[j] = temp;
        i++; j--; 
    }
}

int main(void)
{
    char infix[40] = "1$9+3*4-(6+8/2)+7";
    char postfix[40], prefix[40];

    postfix_conversion(infix, postfix);

    printf("infix : %s\n", infix);
    printf("postfix : %s\n", postfix);

    prefix_conversion(infix, prefix);
    
    printf("prefix : %s\n", prefix);

    return 0;
}