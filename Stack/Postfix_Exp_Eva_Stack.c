#include<stdio.h> 
#include<string.h>
int stack[20];
int top=-1;

void push(int n){
    if(top == 19)//size-1
    {
        printf("Overflow");
    }
    else{
        top++;
        stack[top] = n;
    }
}
int pop(){
    int temp;
    if(top == -1){
        printf("UnderFlow");
    }
    else{
     temp = stack[top];
        top--;
    }
    return temp;
}

int main(){
    int i,temp,n,z,x,y,answer;
    char exp[10];

    printf("Enter Postfix Expression: ");
    scanf("%s", &exp);

    n=strlen(exp);

    for(i=0;i<n;i++){
        if(exp[i]>='a' && exp[i]<='z'){
            printf("Enter the value for %c: ",exp[i]);
            scanf("%d", &temp);
            push(temp);
        }
        else{
            x=pop();
            y=pop();
            switch(exp[i]){
                case '+':
                    z = x+y;
                    push(z);
                    break;
                case '-':
                    z  = x-y;
                    push(z);
                    break;
                case '*':
                    z  = x*y;
                    push(z);
                    break;
                case '/':
                    z  = x/y;
                    push(z);
                    break;
                default:
                    break;
            }
        }
    }
    answer = pop();
    printf("\nAnswer is: %d. ",answer);

    return 0;
}