/*
Nome: programa 6
Autor: Adriana Souza
Data: 09.09.2025
Resumo: Resumo: programa que solicita as notas de exame de um número de formandos da UFCD 0809 a solicitar ao utilizador.
O programa armazena as notas dos formandos, calcula a sua média, quantas negativas houve e qual a nota mais alta.
O programa deve solicitar ao utilizador se deseja reiniciar.
tópicos: recursividade - contador - ciclo for (inicialização, teste de paragem e incremento)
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
	float nota, soma, media, alta;
	int negas,i,grupo;
	char op;
	do
	{	
		soma=0;//zerar as variáveis
		alta=0;
		negas=0;
		printf("Quantos elementos compõem o grupo?\n");
		printf("N.º :: ");
		scanf("%d",&grupo);
		for(i=0;i<grupo;i++)
		{
			do
			{
				printf("\nIntroduza a nota de exame do/a %dº formando/a:",i+1);
				scanf("%f",&nota);
			}while(nota<0 || nota>20);
			if(nota<9.5)
			{
				negas++;//contador e guarda a quantidade de notas negativas
			}
			if(nota>alta)
			{
				alta=nota;
			}
			soma=nota+soma;//recursividade
		}
		media=(float)soma/grupo;
		printf("\nA média do grupo de %d formandos/as foi: %.1f\n",grupo,media);
		printf("A nota mais alta obtida foi: %.2f\n",alta);
		printf("O grupo teve %d negativas e %d positivas!\n\n",negas,grupo-negas);
		printf("Pretende reiniciar? SIM -> S ou s\n");
		printf("Resposta:");
		fflush(stdin);
		scanf("%c",&op);
	}while(op=='S' || op=='s');
	system("pause");
}

