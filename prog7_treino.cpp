/*
Nome:
Autor: Adriana Souza
Data: 10.09.2025
Resumo: Programa que solicita ao utilizador 20 números decimais compreendidos entre -50 e 50.
De seguida o programa calcula a sua média, qual o valor mais baixo, o valor mais alto e o desvio padrão entre estes valores
(diferença entre o valor mais baixo e a média e o valor mais alto e a médio).
O programa tem a capacidade de identificar a quantidade de zeros introduzidos.
No final mostra os resultados e solicita se deseja reiniciar. Também é adaptável ao número de decimais a solicitar.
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
 
    float valor, soma, media, baixo, alto, desviosup, desvioinf;
    int i, zeros, quant;
    char op;
    do
    {
    	system("CLS");//limpa a tela
    	zeros=0;
    	soma=0;
    	baixo=50;
    	alto=-50;    	
	    printf("Quantos valores deseja considerar para os cálculos?\n");
	    printf("Resposta:");
	    scanf("%d",&quant);
	    for(i=0;i<quant;i++)
	    {
	    	do
	    	{
	    		printf("Introduza o %d º valor:",i+1);
	    		scanf("%f",&valor);
			}while(valor<-50 || valor>50);//proteção de valores
	    	soma=valor+soma;//recursividade
	    	if(valor>alto)
	    	{
	    		alto=valor;
			}
			if(valor<baixo)
	    	{
	    		baixo=valor;
			}
			if(valor==0)
			{
				zeros++;//contador
			}
		}
		media=(float)soma/quant;
		desviosup= alto-media;
		desvioinf= media-baixo;
		printf("\nA média dos valores introduzidos é: %.3f",media);
		printf("\nO desvio padrão superior é: %.2f",desviosup);
		printf("\nO desvio padrão inferior é: %.2f",desvioinf);
		printf("\nO valor mais alto introduzido foi: %.1f",alto);
		printf("\nO valor mais baixo introduzido foi: %.1f",baixo);
		printf("\nA quantidade de zeros introduzida foi: %d\n\n",zeros);
		printf("Deseja reiniciar? Sim - S/s\n");
		printf("Opção:");
		fflush(stdin);
		scanf("%c",&op);
	}while(op=='S' || op=='s');
	system("pause");
}
