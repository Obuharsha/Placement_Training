#include<stdio.h>
#include<stdbool.h>
char stackarray[100];
int top=-1;
bool ValidParentheses(char s[]){
    for(int i=0;s[i]!='\0';i++){
        if(s[i]=='(' || s[i]=='[' || s[i]=='{'){
            top++;
            stackarray[top]=s[i];
        }
        else{
            if(top==-1){
                return false;
            }
            char ch=stackarray[top];
            if((s[i]==')' && ch!='(') || (s[i]==']' && ch!='[') || (s[i]=='}' && ch!='{')){
                return false;
            }
            top--;
        }
    }
    return top==-1;
}
int main(){
    char s[100];
    scanf("%s",&s);
    if(ValidParentheses(s)){
        printf("true");
    }
    else{
        printf("false");
    }
}