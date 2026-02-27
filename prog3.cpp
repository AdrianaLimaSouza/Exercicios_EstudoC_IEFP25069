/*
Nome: Progama 3
Autor: Adriana Souza
Data:
Resumo: Programa que solicita ao utilizar um caracter s ou n (S ou N) para validação.
Posteriormente será solicitado um conjunto de 3 valores decimais compreendidos entre 20 e 50.
O programa solicita ao utilizador que operação pretende realizar: soma ou produto.
Por fim, mostra o resultado da operação escolhida e questiona o utilizador se deseja recomeçar.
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
 
   	float n1,n2,n3,soma,produto;
   	char op, calc;
   	do
   	{
		printf("\n");
	   	printf("---------------------MENU---------------------\n");
	   	printf("+ - soma\n");
	   	printf("* - produto\n");
	   	printf("----------------------------------------------\n");
	   	do
	   	{
		   	printf("Opção:");
		   	fflush(stdin);
		   	scanf("%c",&calc);
	   	}while(calc!='+' && calc!='*');//operador lógico E para ser verdade têm ambos que ser verdade
	   	do
	   	{
		    printf("Introduza o 1º número:");
	    	scanf("%f",&n1);
	   	}while(n1<20 || n1>50);
	   	do
	   	{
		    printf("Introduza o 2º número:");
	    	scanf("%f",&n2);
	   	}while(n2<20 || n2>50);
	   	do
	   	{
		    printf("Introduza o 3º número:");
	    	scanf("%f",&n3);
	   	}while(n3<20 || n3>50);
		if(calc=='+')
		{
			soma=n1+n2+n3;
			printf("\nA soma dos valores introduzidos é: %.3f\n",soma);
		}
		else
		{
			produto=n1*n2*n3;
			printf("\nA multiplicação dos valores introduzidos é: %.3f\n",produto);
		}
		printf("\n\nDeseja reiniciar? S/s - SIM | N/n - NÃO\n");
		printf("Resposta:");
		fflush(stdin);//limpa o último caracter do buffer do teclado
		scanf("%c",&op);
	}while(op=='S' || op=='s');
	system("pause");
}

