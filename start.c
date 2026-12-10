# include <stdio.h>
# include <stdlib.h>

int main(){
	int numero;
	
	system("clear");
	system("figlet c - lsb ");
	printf("---========================---\n");
	printf("   [01] Even-or-Odd-checker\n");
	printf("   [02] Number-Sorter\n");
	printf("   [03] Pentest\n");
	printf("   [04] Restaurante\n");
	printf("   [05] Tabuada\n");
	printf("   [06] Numero valido\n");
	printf("   [07] login");
	printf("   [00] Sair\n");
	printf("---========================---\n");

	printf("Digite o numero do script que deseja usar: \n");
	scanf("%d",&numero);

	switch (numero) {
		case 00:
			system("exit");
			break;
		case 01:
			system("./scripts/main1");
			break;
		case 02:
			system("./scripts/main2");
			break;
		case 03:
			system("./scripts/main3");
			break;	
		case 04:
			system("./scripts/main4");
			break;
		case 05:
			system("./scripts/tabuada");
			break;
		case 06:
			system("./scripts/numerovalido");
			break;
		case 07:
			system("./scripts/login");
			break;
		default:
			printf("Opcao invalida");
	}
	return 0;
}
