#include<stdio.h>
void odd_even(){
    int N;
    scanf("%d", &N);
    int A[N];
    for(int i=0; i<N; i++){
        scanf("%d", &A[i]);
    }
    int count =0;
    int count2 = 0;
    for(int i=0; i<N; i++){
       
        if(A[i]%2 == 0){
            count++;
        }
        else{
            count2++;
        }
}
printf("%d %d", count,count2);
}
int main(){
    
    odd_even();
    return 0;
}
