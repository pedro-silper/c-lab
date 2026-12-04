# include <stdio.h>
# include <stdlib.h>

int main(){
	
	int despesas,gorjeta,pessoas,total;
	int resultado;

	printf("quanto foi gasto no restaurante:\n");
	scanf("%d",&despesas);
	
	printf("Gorjeta: \n");
	scanf("%d",&gorjeta);
	total = despesas + gorjeta;

	printf("Pessoas que vão pagar: \n");
	scanf("%d",&pessoas);

	resultado = (int) total / pessoas;

	printf("======= Resultados =======\n");
	printf("Restaurante: %d\n",despesas);
	printf("Gorjeta: %d\n",gorjeta);
	printf("A pagar: %d\n",total);
	printf("Pessoas: %d\n",pessoas);
	printf("-------------------------\n");
	printf("cada pessoa deve pagar %d reais\n",resultado);
	printf("---------------------------\n");

	return 0;
}
