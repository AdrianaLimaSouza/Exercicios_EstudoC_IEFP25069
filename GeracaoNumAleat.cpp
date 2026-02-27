/*
Nome:
Autor: Adriana Souza
Data:
Resumo:criem um programa que proceda à geração de 10 números aleatórios entre 0 e 100. 
O programa deve armazenar esses valores gerados num vetor unidimensional. 
De seguida mostra este vetor. 
O programa cria um segundo vetor com os mesmos valores
 para que possa ser ordenado de forma ascendente. 
O programa termina mostrando o vetor ordenado e questionando se deseja reiniciar.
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
	
	int i, j;
	int vet[10],aux;
	char op;
	
	
	
	do
	{
		
		printf("\nGerando 10 números aleatórios entre 0 e 100:\n ");
  		
	 	srand(time(NULL));
			
	  		    for(i= 0;i<10; i++)
				{
				 	 vet[i] = rand() % 101;			
				}
					
				puts("");
				
				for(i= 0;i<10; i++)
				{
						printf("|%d|", vet[i]);			
				}	
				puts("");
				
		
			
			for(j=0; j<10; j++)
			{
				for(i=0;i<10-1;i++)
				{
					if(vet[i+1]<vet[i])
					{
						aux=vet[i];
						vet[i]=vet[i+1];
						vet[i+1]=aux;
					}
				}
			}
			printf("\nNúmeros ordenados de forma ascendente:\n");
			puts("");
			for(i=0;i<10;i++)
			{
				printf("|%d|", vet[i]);
			}
			puts("");		
	
		printf("\nDeseja reiniciar? S/s N/n ");
		printf("\nResposta: ");
		fflush(stdin);
		scanf("%c",&op);	
		
	}while(op=='S' || op=='s');
	
	
	

	system("pause");
}

