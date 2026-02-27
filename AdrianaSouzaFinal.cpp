/*
Nome:
Autor: Adriana Souza
Data:
Resumo:Programa que solicita ao utilizador o nome e apelido do responsável e de seguida solicita o número
de minutos perdidos por dia. No final, o programa indica qual o total de minutos e horas que o responsável
gastou numa semana. Solicitar ao utilizador o seu vencimento bruto, determinar o desconto de IRS e SS 
por forma a determinar o vencimento líquido. Caso o valor final seja superior ou igual a 1 hora, 
retirar 1 hora ou mais ao valor final líquido (valor hora a calcular).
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

	char vet1[30],vet2[30];
	int minutos[7],i, valhora, totalmin,valormin, desconto;
	float vencbruto, irs, ss, vencliquido;
	
	printf("Introduza o seu nome: ");
	gets(vet1);

	printf("Introduza o seu apelido: ");
	gets(vet2);
	
	puts(""); // pula de linha 
	
	printf("\nBem vindo %s, %s!\n",vet2,vet1);
		
	for(i=0;i<7;i++)
	{
		do
		{
			printf("Introduza quantos minutos foram perdidos no %d dia:",i+1);
			scanf("%d", &minutos[i]);
		}while(minutos[i]<0 || minutos[i]>420);
	}
	for(i=0;i<7;i++)
	{
		printf("|%d|",minutos[i]);
	}
	puts("");
	
	printf("\nIntroduza o valor do seu vencimento bruto: ");
	scanf("%f", &vencbruto);
	
	irs=vencbruto*0.25;
	ss=vencbruto*0.11;
	
	vencliquido= vencbruto-irs-ss;
	/* clacular o valor da hora de trabalho
	   22 dias de trabalho são 176horas
	 */
	valhora=vencliquido/176;
	
	printf("\nO seu vencimento líquido é %.2f euros e ganha %d euros por horas trabalhadas\n\n.",vencliquido,valhora);
	
	for(i=0;i<7;i++)
	{
		totalmin= minutos[i]+totalmin;
	}
	
	valormin=totalmin/60;
	
	if(valormin>=1)
	{
		desconto=vencliquido-valormin;
		printf("\nO seu vencimento líquido será com desconto no valor de %.2f:",vencliquido-desconto);
	}
	
	system("pause");
}

