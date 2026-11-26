#include<stdio.h>
#include<string.h>
int is_palindrome(char a[ ]){
    int size = strlen(a);
    int temp;
    int i = 0;
    int j=size - 1;
    int flag =1;
    while(i<j){
        temp =a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
        if(a[i]!=a[j]){
            flag = 0;
            break;
         }
        else{
            flag = 1;
         }
         
    }
   return flag;
}
int main(){
    
    char a[1001];
    
    scanf("%s", a);
    
    int val = is_palindrome(a);
     if(val==0){
        printf("Not Palindrome");
     }  
     else{
        printf("Palindrome");
      }  
         
         
    return 0;
}
