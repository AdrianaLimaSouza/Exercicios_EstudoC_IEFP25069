/*
Nome:
Autor: Adriana Souza
Data:
Resumo:Trabalho com vetores bidimensionais.
O programa solicita 12 valores decimais ao utilizador. Armazena os valores numa matriz 3*4. O programa realiza a transposição
dos valores para uma nova matriz 4*3.
No final mostra as duas matrizes.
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
 
	float vet1[3][4], vet2[4][3];
	int i,j;
	
	for(j=0;j<3;j++)
	{
		for(i=0;i<4;i++)
		{
			printf("%dº valor da %dª linha:",i+1,j+1);
			scanf("%f",&vet1[j][i]);
		}
	}
	puts("");
	
	for(j=0;j<3;j++)
	{
		for(i=0;i<4;i++)
		{
			printf("|%.1f|",vet1[j][i]);
		}
	puts("");
	}
	puts("");
	for(j=0;j<3;j++)
	{
		for(i=0;i<4;i++)
		{
			vet2[i][j]=vet1[j][i];//transposição
		}
	}
	puts("");
	
	for(j=0;j<4;j++)
	{
		for(i=0;i<3;i++)
		{
			printf("|%.1f|",vet2[j][i]);
		}
	puts("");
	}
 
	puts("");
	
	system("pause");
}

