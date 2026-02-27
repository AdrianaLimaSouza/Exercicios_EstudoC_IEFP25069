/*
Nome:
Autor: Adriana Souza
Data:
Resumo: programa que solicite ao utilizador 25 valores inteiros compreendidos entre 10 e 100.

O programa deverá armazenar estes valores numa matriz 5x5.

De seguida o programa deve mostrar a matriz armazenada e apresentar a média de todos os valores armazenados.

Para terminar, deve solicitar ao utilizador se deseja reiniciar.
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
	
	int mat[5][5],l,c, soma;
	float media;
	char op;
	
	
	do
	{
		soma=0;
		
		for(l=0;l<5;l++)// para guardar os números
		{
  		    for(c=0;c<5;c++)
			{
				do
				{
					printf("\nIntroduza o valor interio entre 10 e 100 para a posição %d-%d:", l,c);
					scanf("%d",&mat[l][c]);
					
				}while(mat[l][c]<10 || mat[l][c]>100); // condição para introduzir entre o intervalo desejado
				
			soma += mat[l][c]; //  para acumular a soma		
			}
		}	
		
		puts("");
		    
		    // mostra a matriz
		    for(l=0;l<5;l++)
		    {
		    	for(c=0;c<5;c++)
		    	{
		    		printf("|%d|", mat[l][c]);
				}
				puts("");
			}
				
				
		media = soma/25;
		printf("\nO valor da média de todos os valores é: %.2f\n", media);
		
		
		printf("\nDesejar reiniciar? S/s N/n");
		printf("\nResposta: ");
		fflush(stdin);
		scanf("%c",&op);
			
	}while(op=='S'|| op=='s');	
		
	





	system("pause");
}

