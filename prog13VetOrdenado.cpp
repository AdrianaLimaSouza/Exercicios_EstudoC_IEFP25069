/*
Nome:
Autor: Adriana Souza
Data:
Resumo:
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
	system("color 5F");
 
	int x=2, i, aux, j, par, impar; 
	char apelido[20], resp, op;
	do
	{
		par=0;
		impar=0;
		system("CLS");
		do
		{
			if(x<2 || x>50)
			{
				puts("\nO intervalo de valores deve estar entre 2 e 50!");
			}
			printf("Introduza a dimensão do vetor:");
			scanf("%d",&x);
		}while(x<2 || x>50);//volta a pedir se o teste for verdade
		int vetint[x];//criar vetor com a dimensão escolhida
		fflush(stdin);//limpa o ENTER anterior
		do
		{
			puts("Qual o seu apelido:");
			fflush(stdin);
			gets(apelido);
			printf("Confirma o apelido | %s | introduzido?\n",apelido);
			printf("Sim - S/s Não - N/n\n");
			printf("Resposta:");
			fflush(stdin);
			scanf("%c",&resp);
		}while(resp=='N' || resp=='n');
		for(i=0;i<x;i++)
		{
			do
			{
				printf("\n%dº número:",i+1);
				scanf("%d",&vetint[i]);	
			}while(vetint[i]<-5 || vetint[i]>20);
			if(vetint[i]%2==0)
			{
				par++;
			}
			else
			{
				impar++;
			}
		}
		printf("\n\nO número de valores introduzido foi: %d\n\n",x);
		for(i=0;i<x;i++)
		{
			printf("|%d|",vetint[i]);
		}
		puts("");
		puts("");
		
		for(j=0;j<x;j++)//faz tantas vezes quantas a dimensão do vetor
		{
			for(i=0;i<x-1;i++)//compara e troca se verdade
			{
				if(vetint[i+1]<vetint[i])
				{
					aux=vetint[i];
					vetint[i]=vetint[i+1];
					vetint[i+1]=aux;
				}
			}
		}
		for(i=0;i<x;i++)//mostra a versão ordenada
		{
			printf("|%d|",vetint[i]);
		}
		puts("");
		puts("");
		printf("O maior dos valores introduzido foi: %d\n",vetint[x-1]);
		printf("O menor dos valores introduzido foi: %d\n",vetint[0]);
		printf("Foram introduzidos %d números pares.\n",par);
		printf("Foram introduzidos %d números ímpares.\n",impar);
		printf("\nReiniciar? S/s\n");
		printf("Resposta:");
		fflush(stdin);
		scanf("%c",&op);
 
	}while(op=='S' || op=='s');	
	system("pause");
}
