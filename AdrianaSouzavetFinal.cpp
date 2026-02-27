/*
Nome: programa 13
Autor: Adriana Souza
Data:22.09.2025
Resumo:Resumo: programa que solicita ao utilizador a quantidade de número inteiros a introduzir.
De seguida solicita o seu apelido. Após guarda do apelido num vetor de dimensão 20,
solicita ao utilizador tantos valores quantos os pretendidos. Os valores têm de estar
compreendidos entre -5 e 20. De seguida o programa informa que foram recebidos x números
e mostra o vetor criado. O programa será agora capaz de ordenar o vetor criado por ordem
crescente. Mostra o vetor ordenado, qual o maior dos valores inserido, qual o menor dos
valores inserido e quantos números pares e ímpares foram armazenados.
No final, solicita se deseja reiniciar.
 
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

	int x=2, i, j, aux, par, impar;//controlo(x=2) para que não dê a primeira a informação que está dentro do if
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
				puts("\nO intervalo de valores deve estar entre 2 e 50! ");
			}
			printf("Introduza a dimensão do vetor: ");
			scanf("%d",&x);	
		}while(x<2 || x>50); // volta a pedir se o teste "while" for verdadeiro
		
		int vetint[x];//criar vetor com a dimensão escolhida
		
		fflush(stdin); //limpa o enter anterior
		
		do
		{
			puts("Qual o seu apelido: ");
			gets(apelido);
			
			printf("Confirma o apelido | %s | introduzido?\n",apelido);
			printf("Sim -S/s Não - N/n\n");
			printf("Resposta: ");
			fflush(stdin);
			scanf("%c",&resp);
		}while(resp=='N'|| resp=='n');
		
		for(i=0;i<x;i++)
		{
			do
			{
			    printf("\n Digite o %dº valor, entre -5 e 20: ",i+1);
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

		printf("\n\nO número de valores introduzido foi: %d \n",x);
		
		for(i=0;i<x;i++)
	    {
		  printf("|%d|",vetint[i]);
		}
		
		puts("");
		puts("");
		
		for(j=0;j<x;j++)
		{
			for(i=0;i<x-1;i++)
			{
			    if(vetint[i+1]<vetint[i])
				{
					aux=vetint[i];
					vetint[i]=vetint[i+1];
					vetint[i+1]=aux;
				}
			}
		}	
		for(i=0;i<x;i++)
	    {
		  printf("|%d|",vetint[i]);
		}
		puts("");
		puts("");
		
		printf("\n\nO maior valor introduzido foi: %d\n ",vetint[x-1]);	
	    printf("\n\nO menor valor introduzido foi: %d\n ",vetint[0]);
	    printf("\n\nForam introduzidos %d números pares.\n",par++);
		printf("\n\nForam introduzidos %d números ímpares.\n ",impar++);
		
		printf("\nDeseja reiniciar? S/s\ N/n ");
		printf("\nResposta: ");
		fflush(stdin);
		scanf("%c",&op);	
		
	}while(op=='S' || op=='s');
	
			
		
	
	system("pause");
}

