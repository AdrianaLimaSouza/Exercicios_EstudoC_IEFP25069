/*
Nome: programa 1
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
	
	int n1;
	int res;
	
	printf("Introduza o valor a calcular:");
	scanf("%d",&n1);
	
	res=n1*n1;//calcular o quadrado
	
	printf("\n\nO resultado da operação é: %d\n",res);
 
	system("pause");
}

