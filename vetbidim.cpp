
/*
Nome:programa
Autor: Adriana Souza
Data:
Resumo: Programa que solicita um conjunto de 16 valores inteiros, armazena os mesmos
numa matriz quadrada 4x4 e apresenta de seguida a matriz armazenada.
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


	int vet[4][4], l, c;
	
	
	for(l=0;l<4;l++)// guardar
	{
		for(c=0;c<4;c++)
		{
			printf("\nIntroduza o valor para a posição %d-%d: ",l,c);
			scanf("%d",&vet[l][c]);
		}
	}
	
	puts("");
	
	for(l=0;l<4;l++)//mostrar
	{
		for(c=0;c<4;c++)
		{
			printf("|%d|",vet[l][c]);
		}
		puts("");
	}
	

	system("pause");
}

