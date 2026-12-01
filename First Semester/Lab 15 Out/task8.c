#include <stdio.h>

int calculateSum(int n){
    if(n==1) return 1;
    else{
        return calculateSum(n-1)+n;
    }
}
int main(void) {
    int n;
    scanf("%d", &n);
    n=calculateSum(n);
    printf("%d\n",n);
    return 0;
}