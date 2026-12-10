# include <stdlib.h>
# include <stdio.h>

int main(){

	int x,num;

	printf("Digite um numero para calculadora: ");
	scanf("%d",&x);
	for(num = 0;num <= 10;num++){
		printf("%d X %d = %d\n",num,x,x * num);
		
	}
	return 0;
}
