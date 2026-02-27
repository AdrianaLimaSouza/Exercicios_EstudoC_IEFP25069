/*
Nome: programa 2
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
 
	float x1,x2;
	do
	{
		printf("Introduza o primeiro valor:");
		scanf("%f",&x1);
	}while(x1<-50 || x1>50);
 
 do
	{
		printf("Introduza o segundo valor:");
		scanf("%f",&x2);
	}while(x2<-50 || x2>50);
	
	if(x1>x2)
	{
	 	 printf("\n\nO maior valor introduzido é: %.2f\n",x1);	
	}
	else
	{
		if(x2>x1)
		{
			printf("\n\nO maior valor introduzido é: %.2f\n",x2);
		}
		else
		{
			printf("Os valores introduzidos são iguais!\n");
		}
	}
	system("pause");
}
