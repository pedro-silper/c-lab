# include <stdlib.h>
# include <stdio.h>

int main(){
	int senha,quantidade= 3,senhaCorreta = 12345678;
	
	do{
		printf("Digite sua senha no maximo %d vezes\n",quantidade);
		printf("senha: ");
		scanf("%d",&senha);
		quantidade--;
		if(quantidade == 0){
			printf("Varias tentativas,IP bloqueado\n");
			exit(0);
		}
	}while(senha != senhaCorreta);
	printf("senha correta! \n");

	return 0;
}
