#include<stdio.h>
int main(){
    int t,A,B,C,x;
    long long int multi;
    
    scanf("%d", &t);
    int flag =0;
    for(int i=1; i<=t; i++){
        scanf("%lld %d %d %d\n", &multi,&A,&B,&C);
        int test;
        int val;
        if(A != 0 && B!= 0 && C !=0){
             test = A*B*C;
             val= multi/test;
        }
        else{
            val = 0;
        }
         
        if(val*test == multi){
            x = val;
            printf("%d\n", x);    
        }
    else{
            printf("-1\n");
        }
        
    
    }
    
    return 0;
}
