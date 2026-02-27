/*
Nome:
Autor: Adriana Souza
Data:
Resumo:Programa que solicite ao utilizador 15 números decimais, compreendidos entre -100 e 100 e armazenem esses valores num vetor.
De seguida, o programa deverá mostrar o vetor armazenado.
O programa deve ordenar o vetor por ordem crescente e mostrar o mesmo.
Termina indicando qual o maior número inserido e quanto zeros foram armazenados.

Solicita se deseja reiniciar.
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
	
	float vet[15], aux;
	int i, j;
	int zero= 0;
	
	for(i= 0;i < 15; i++)
	{
		do
		{
			printf("\nIntroduza o %dº número decimal: ",i + 1);
			scanf("%f",&vet[i]);
		}while(vet[i]< -100 || vet[i]> 100);	
	}
	puts("");
	
	for(i= 0;i< 15; i++)
	{
		printf("|%.1f|",vet[i]);
	} 
	puts("");
	puts("");
	
	for(j=0; j<15; j++)
	{
		for(i=0; i< 15-1; i++)
		{
			if(vet[i+1]< vet[i])
			{
				aux= vet[i];
				vet[i]= vet[i+1];
				vet[i+1]= aux;
			}	
		}
	}
	
	for(i= 0;i< 15; i++)
	{
		printf("|%.1f|",vet[i]);
	} 
	puts("");
	puts("");
	
	for(i=0; i< 15; i++)
	{
		do
		{
			if(vet[i]==0)
			{
 			   zero++;
			}
		}while(vet[i]< -100 || vet[i]> 100);
		
	} 
	
	printf("\nO maior número intrudozido foi: %.1f\n ",vet[i-1]);
	
	printf("\nForam introduzidos %d zeros\n ",zero); 
	
	puts("");	
	


	system("pause");
}

