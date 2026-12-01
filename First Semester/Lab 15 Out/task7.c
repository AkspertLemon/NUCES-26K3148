#include <stdio.h>
void showEven(int li[10],int b){
	if(b<10){
		if (li[b]%2 == 0)
		{
			printf("%d ",li[b]);
		}
		showEven(li,b+1);
	}
}
int main(void)
{
	int nums[10];
	for (int i = 0; i < 10; i++) {
		scanf("%d", &nums[i]);
	}
	showEven(nums,0);
	return 0;
}
