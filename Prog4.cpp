/*
Nome: Programa 4
Autor: Adriana Souza
Data:
Resumo: programa que solicita 4 medições térmicas e calcula a média da temperatura nesse dia.
De seguida o programa mostra qual o valor mais alto registado.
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
 
	float t1,t2,t3,t4,media,soma,maior=-21;
	do
	{
		printf("\nInsira o valor da primeira medição:");
		scanf("%f",&t1);
	}while(t1<-20 || t1>50);//t1 = 10
	if(t1>maior)
	{
		maior=t1; //10
	}
	do
	{
		printf("\nInsira o valor da segunda medição:");
		scanf("%f",&t2);
	}while(t2<-20 || t2>50); //t2 = 22
	if(t2>maior)
	{
		maior=t2; //22
	}

	do
	{
		printf("\nInsira o valor da terceira medição:");
		scanf("%f",&t3);
	}while(t3<-20 || t3>50); //5
	if(t3>maior)
	{
		maior=t3; 
	}
	do
	{
		printf("\nInsira o valor da quarta medição:");
		scanf("%f",&t4);
	}while(t4<-20 || t4>50); //t4 = 44
	if(t4>maior)
	{
		maior=t4; //44
	}
	soma=t1+t2+t3+t4;
	media=(float)soma/4;//casting da operação
	printf("\nA média das temperaturas do dia foi: %.1f\n",media);
	printf("\nA temperatura mais alta registada foi: %.2f\n\n",maior);
 
	system("pause");
}

