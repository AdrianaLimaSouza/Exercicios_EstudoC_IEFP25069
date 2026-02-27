/*
Nome:
Autor: Adriana Souza
Data:
Resumo: Programa que solicita ao utilizador o nome e apelido do responsável e de seguida solicita o número
de minutos perdidos por dia. No final, o programa indica qual o total de minutos e horas que o responsável
gastou numa semana. Caso o valor final seja superior a 1 hora, solicitar ao utilizador o seu vencimento
bruto, determinar o desconto de IRS e SS por forma a determinar o vencimento líquido e retirar 1 hora ou 
mais ao valor final líquido (valor hora a calcular).
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14

main()
{
	setlocale(LC_ALL,"portuguese");

	char vet1[30],vet2[30], morada[100];
	int minutos[7], i;
	
	printf("Introduza o seu nome:");
	gets(vet1);

	printf("Introduza o seu apelido:");
	gets(vet1);
	
	puts(""); // pula de linha 
	
	printf("\nBem vindo %s %s!\n",vet2,vet1);
	
	printf("Introduza sua morada: ");
	gets(morada);
	
	puts("");
	
	puts(morada); // pega a informação que estar no vetor morada e mostra na tela ja pulando de linha automaticamente.
	print("\nCuja residência é: %s\n\n",morada)
	
	for(i=0;i<7,i++)
	{
		do
		{
			printf("Introduza quantos minutos foram perdidos no %d dia:",i+1);
			scanf("%d", &minutos[i]);
		}while(minutos[i]<0 || minutos[i]>420);
	}
	for(i=0;i<7,i++)
	{
		printf("|%d|",minutos[i]);
	}
	puts("")
	
	system("pause");
}

