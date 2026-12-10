# include <stdio.h>
# include <stdlib.h>

int main(){
	int x;
	system("clear");
	printf("=============================\n");
	printf("digite um numero entre 1 e 50\n");
	printf("-->");
	scanf("%d",&x);

	while(x < 1 || x > 50){
		printf("Seu numero: %d\ne invalido\n",x);
		printf("Digite um numero valido\n");
		printf("-->");
		scanf("%d",&x);
		

	}
	printf("-----------------------\n");
	printf("seu numero: %d e valido\n",x);
	printf("-----------------------\n");

	return 0;
}
