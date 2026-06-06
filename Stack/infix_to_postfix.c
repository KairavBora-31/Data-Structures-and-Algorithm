#include<stdio.h>
#include<string.h>
#include<ctype.h>

#define MAX 100

int stack[MAX];
int top=-1;

void push(char ch);

char pop();

int precedence(char c);

int main(){
   
    char infix[MAX],postfix[MAX];
   
    printf("Enter the infix expression\n");
   
    fgets(infix,sizeof(infix),stdin);
   
    int i=0,j=0;
   
    char ch;
   
    push('(');
   
    while(infix[i] != '\0'){
   
        ch = infix[i];
       
        if(ch=='\n'){
           break;
       
        }
       
        if(isalnum(ch)){
       
           postfix[j++]=ch;
       
        }
       
        else if(ch=='('){
       
              push(ch);
           
        }
       
        else if(ch==')'){
       
             while(top!=-1 && stack[top] != '('){
             
                postfix[j++] = pop();
             
             }
             
             if(top!=-1){
             
                 pop();
             
             }
       
        }
       
        else{
       
            while(top!=-1 && stack[top] != '(' && (precedence(stack[top])>precedence(ch)||(precedence(stack[top])==precedence(ch) && ch != '^'))){
           
                 postfix[j++] = pop();
           
            }
           
            push(ch);
       
        }
       
        i++ ;
       
       
   
    }
   
    while(top!= -1 && stack[top] != '('){
   
         postfix[j++] = pop();
     
    }
   
    postfix[j] = '\0' ;
   
   
    printf("Postfix expression: %s\n" ,postfix);
   
    return 0;

}      
   
   
void push(char ch){
     
     top++ ;
     
     stack[top] = ch;
     
     printf("Stack:");
     
     for(int i=0;stack[i]!='\0';i++){
     
         printf("%c" ,stack[i]);
         
     
     }
     
     printf("\n");

}

char pop(){

    return stack[top--] ;
}

int precedence(char c){

    if(c=='+' || c=='-') return 1;
    if(c=='*' || c=='/') return 2;
    if(c=='^') return 3;
    return 0;
   

}    

    
