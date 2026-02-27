/*
Nome: programa 9
Autor: Adriana Souza
Data: 11.09.2025
Resumo: programa que implementa uma função que por sua vez chama outra função para realização de cálculos
e devolução de valores entre elas. Trabalho com caracteres.
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14

int decide();
int oriente();
void orc(char sol);
void ast();
 
 
int decide()
{
	int valor;
	valor=4500;
	return valor;
}
 
int oriente()
{
	char op;
	int res;
	do
	{
		printf("\nTem passaporte?\n");
		printf("Resposta (S ou N):");
		fflush(stdin);
		scanf("%c",&op);
	}while(op!='n' && op!='N' && op!='s' && op!='S');
	if(op=='n' || op=='N')
	{
		printf("\nTem de adquirir antes de solicitar orçamento!\n");
	}
	else
	{
		res=decide();//chamar uma função a partir de outra
		return res;
	}
 
}
 
void orc(char sol)
{
	if (sol=='n' || sol=='N')
	{
		printf("O seu orçamento para o fim de ano é de 3000€!\n");
	}
	else
	{
		printf("O seu orçamento para o fim de ano é de 2500€!\n");
	}
}
 
void ast()
{
	int i;
	for(i=0;i<15;i++)
	{
		printf("*");
	}
}
 
main()
{
	setlocale(LC_ALL,"portuguese");
	system("color 5F");
	char dest,sol,af;
	int result,op;
 
	do
	{
		system("CLS");
		ast();
		printf("Volta ao mundo em 80 dias");
		ast();
		printf("\n\n");
		printf("a - américas\n");
		printf("b - áfrica\n");
		printf("c - médio oriente\n");
		do
		{
			printf("\nPara onde deseja viajar este fim de ano?\n");
			printf("Destino:");
			fflush(stdin);
			scanf("%c",&dest);
		}while(dest!='a' && dest!='A' && dest!='b' && dest!='B' && dest!='c' && dest!='C');
		switch(dest)
		{
			case 'a':
			case 'A':
				{
					do
					{
						printf("\n\nNorte ou Sul? N ou S");
						printf("\nEscolha:");
						fflush(stdin);
						scanf("%c",&sol);	
					}while(sol!='n' && sol!='N' && sol!='s' && sol!='S');
					orc(sol);
				}break;
				case 'b':
				case 'B':
				{
					do
					{
						printf("\n\nBarco ou avião?\n");
						printf("Meio de transporte (B ou A):");
						fflush(stdin);
						scanf("%c",&af);
					}while(af!='b' && af!='B' && af!='a' && af!='A');
					if(af=='A' || af=='a')
					{
						printf("\nO seu orçamento para o fim de ano é de 2000€!\n");
					}
					else
					{
						printf("\nO seu orçamento para o fim de ano é de 1500€!\n");
					}	
				}break;
				case 'c':
				case 'C':
				{	
					result=0;
					result=oriente();
					if(result>0)
					{
						printf("\nO seu orçamento para o fim de ano é de %d!\n",result);
					}
				}break;
		}
		printf("Deseja reiniciar? Sim - 1 Não - 0\n");
		printf("Opção:");
		scanf("%d",&op);
	}while(op==1);
	system("pause");
}
 

