# include <stdio.h>
# include <stdlib.h>

int main(){

	int a,b,c;
	int menor,medio,maior;

	printf("-------==================-------\n");
	
	printf("\tDigite 3 numeros\n");
	printf("\tPrimeiro valor: \n");
	scanf("%d",&a);
	printf("\tSegundo valor: \n");
	scanf("%d",&b);
	printf("\tTerceiro valor: \n");
	scanf("%d",&c);
	printf("-------==================-------\n");

	// A
	if (a > b && a > c){
		maior = a;
	}else if (a < b && a < c) {
		menor = a;
	}else {
		medio = a;
	}
	

	//  B
	if (b > a && b > c){
		maior = b;
	}else if (b < a && b < c) {
		menor = b;
	}else {
		medio = b;
	}
	

	// C
	if (c > b && c > a){
		maior = c;
	}else if (c < b && c < a) {
		menor = c;
	}else {
		medio = c;
	}
	
	printf(" %d  --> menor\n",menor);
	printf(" %d  --> medio\n",medio);
	printf(" %d  --> maior\n",maior);
	
	

	printf("-------==================-------\n");

	
	return 0;
}
