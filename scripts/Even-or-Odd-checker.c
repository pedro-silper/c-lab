# include <stdio.h>
# include <stdlib.h>

int main (){

	int n1;
	printf("-------==========================-------\n");
	printf("escolha uma numero e descubra se e divisivel por 2, 3, ou 7\n");
	scanf("%d",&n1);
	if (n1 % 2 == 0){
		printf("divisivel por 2\n");
	}else if(n1 % 3 == 0){
		printf("divisivel por 3\n");
	}else if (n1 % 7 == 0){
		printf("Divisivel por 7\n");
	}else {
		printf("numero digitao nao e divisivel por 2, 3, nem 7\n");
	}

	printf("-------==========================-------\n");

	return 0;
}
