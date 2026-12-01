#include <stdio.h>
int multiply(int a, int b){
	if(b==1){
		return a;
	}
	else{
		return a+multiply(a,b-1);
	}
}
int main(void)
{
	printf("%d",multiply(10,4) );
	return 0;
}
