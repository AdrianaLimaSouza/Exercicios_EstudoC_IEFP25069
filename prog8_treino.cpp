/*
Nome:
Autor: Adriana Souza
Data:
Resumo: Implementação de funções. Criar 3 funções. Uma para "desenhar traços", outra para "desenhar asteriscos"
e outra para realizar a soma inteira de dois valores.
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14
void traco();//protótipo
void asterisco();
int somar(int x1, int x2);
int dife(int x1, int x2);
 
 
void traco()
{
	int i;
	for(i=0;i<30;i++)
	{
		printf("-");
	}
}
 
void asterisco()
{
	int i;
	for(i=0;i<10;i++)
	{
		printf("*");
	}
}
 
int somar(int x1, int x2)
{
	int res;
	res=x1+x2;
	return res;
}
 
int dife(int x1, int x2)
{
	int res;
	res=x1-x2;
	return res;
}
 
main()
{
	setlocale(LC_ALL,"portuguese");
	system("color 5F");
	int k1,k2,result;
	char op;
 
	do
	{
		system("CLS");
		traco();//chamar a função
		printf("MENU by Paulo Soares");
		traco();
		printf("\n\n");
		asterisco();
		printf("\nCálculos\n");
		asterisco();
		printf("\n\n");
		printf("\nIntroduza o 1º valor:");
		scanf("%d",&k1);
		printf("\nIntroduza o 2º valor:");
		scanf("%d",&k2);
		result=somar(k1,k2);
		printf("\nO valor da soma é: %d\n",result);
		result=dife(k1,k2);
		printf("\nO valor da diferença é: %d\n\n",result);
		printf("Deseja reiniciar? Sim - S/s\n");
		printf("Opção:");
		fflush(stdin);
		scanf("%c",&op);
	}while(op=='S' || op=='s');

 
	system("pause");
}
