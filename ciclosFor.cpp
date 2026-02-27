/*
Nome:
Autor: Adriana Souza
Data:
Resumo:programa que implementa o seguinte menu
*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14
void asteriscos();  //protótipo
void tracos();
int somar(int x1, int x2);
int difer(int x1, int x2);
int prod(int x1, int x2);
float temp(int quant);



// criação de funções
void asteriscos()
{	
	int i;
 	for(i=0;i<11;i++) 
 	{	
	 	printf("*");
	}
}

void tracos()
{
 	 int i;
 	 for(i=0;i<56;i++)
 	 {
 	 	printf("-");
	  }
}

int somar(int x1, int x2)
{
 	int res;
 	res=x1+x2;
 	return res;
}

int difer(int x1, int x2)
{
 	int res;
 	res=x1-x2;
 	return res;
}

int prod(int x1, int x2)
{
 	int res;
 	res=x1*x2;
 	return res;
}

float temp(int quant)
{	
	int i;
	float res, medicoes, soma=0;
    for(i=1;i<=quant;i++)
	{	
		system("CLS");
		printf("SOMA\n\n");
		printf("Insira o %dº valor : ",i);
		scanf("%f", &medicoes);
		soma = soma + medicoes;		
	}
	res = soma/quant;
	return res;
}





main()
{
	setlocale(LC_ALL,"portuguese");

	int res, op, x1, x2, quant;

// criação de menu com opção de saida do programa sem realizar operação
	do{
		system("CLS");
		asteriscos();
		printf(" Básico by UFCD0809_ Adriana ");
		asteriscos();
		printf("\n\n");
		printf("1- Soma\n");
		printf("2- Diferença\n");
		printf("3- Produto\n");
		printf("4- Temperaturas\n");
		printf("\n");
		printf("0- Sair\n");
		printf("\n\n");
		tracos();
		printf("\n\n");
		
		do
		{
		  printf("Introduza a operação que deseja realizar:\n");
		  printf("Resposta: ");
		  scanf("%d", &op);
		}while(op!=1 && op!=2 && op!=3 && op!=4 && op!=0);
		
		switch(op) 
		{
			case 1:
				{	
					system("CLS");
					printf("SOMA\n\n");
					printf("Digite o 1º valor: ");
					scanf("%d", &x1);
					printf("Digite o 2º valor: ");
					scanf("%d", &x2);
		   			res=somar(x1, x2);
					printf("\nO valor da soma é: %d \n", res);	
				}break;
			case 2:
				{
					system("CLS");
					printf("DIFERENÇA\n\n");
					printf("Digite o 1º valor: ");
					scanf("%d", &x1);
					printf("Digite o 2º valor: ");
					scanf("%d", &x2);
		   			res=difer(x1, x2);
					printf("\nO valor da diferença é: %d \n", res);
				}break;
			case 3:
				{
					system("CLS");
					printf("PRODUTO\n\n");
					printf("Digite o 1º valor: ");
					scanf("%d", &x1);
					printf("Digite o 2º valor: ");
					scanf("%d", &x2);
		   			res=prod(x1, x2);
					printf("\nO valor do produto é: %d \n ", res);
				}break;
			case 4:
				{
					do
					{
						system("CLS");
						printf("Quantos valores deseja considerar para os cálculos?\n");
	     				printf("Resposta: ");
			   			scanf("%d", &quant);			   			
					}while(quant <=0 );
					res=temp(quant);
					printf("\nO valor do media das temperaturas é: %d \n", res);
				}break;
			case 0:
				{
					printf("\nSaindo do programa...\n");
				 	return 0;
				}
                
                break;
		}
		
		printf("\n\nDeseja reiniciar? Sim - 1 Não - 0\n"); // solicitação se deseja continuar
		printf("Opção: ");
		scanf("%d",&op);
	}while(op==1);



	system("pause");
}

