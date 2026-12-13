
#include<stdio.h>
#include<string.h>
#include<ctype.h>

char stack[10];
int top = -1;

void push(char ch){
    if(top == 9){
        printf("Overflow");
    }
    else{
        top++;
        stack[top] = ch;
    }
}

char pop(){
    char temp;

    if(top == -1){
        return '\0';
    }
    else{
        temp = stack[top];
        top--;
        return temp;
    }
}

int precedence(char ch){

    if(ch == '^'){
        return 3;
    }
    else if(ch == '*' || ch == '/' || ch == '%'){
        return 2;
    }
    else if(ch == '+' || ch == '-'){
        return 1;
    }
    else{
        return 0;
    }
}

int main(){

    char infix[10], postfix[10];
    int i, j = 0;
    char ch;

    printf("Enter Infix Expression: ");
    scanf("%9s", infix);

    for(i = 0; i < strlen(infix); i++){

        ch = infix[i];

        if(isalnum(ch)){
            postfix[j] = ch;
            j++;
        }

        else if(ch == '('){
            push(ch);
        }

        else if(ch == ')'){

            while(top != -1 && stack[top] != '('){
                postfix[j] = pop();
                j++;
            }

            pop();
        }

        else{

            while(top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) && ch != '^'))){

                postfix[j] = pop();
                j++;
            }

            push(ch);
        }
    }

    while(top != -1){
        postfix[j] = pop();
        j++;
    }

    postfix[j] = '\0';

    printf("Postfix Expression: %s", postfix);

    return 0;
}
