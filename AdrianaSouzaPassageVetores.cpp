/*
Nome:
Autor: Adriana Souza
Data:
Resumo:assagem de vetores para funções (referência). 
Função altera efetivamente os valores das células do vetor.
Programa que solicita ao utilizador um número inteiro entre -1000 e 1000.
De seguida passa esse valor para um função que calcula a sua divisão por dois.
Solicita agora outra função que determina a raiz quadrada deste novo valor.
O programa mostra o resultado no main() e inclui prints do valor anterior e do valor alterado ou não.

*/
# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14

float calcula(float x);
float faz(int n);

float calcula(float x)
{
	float raiz;
	
	raiz=sqrt(x);//cálculo da raiz quadrada de um número, operação que já existe no programa.
	
	return raiz;
	
}

float faz(int n)
{
 	float x, res;
 	
	x=(float)n/2;
	
	printf("\nValor atual do N: %d\n",n);//10 para verificar que este n veio do main() sem alteração
	
	n=n*3;
	
	printf("\nValor alterado do N: %d\n",n);//30 para verificar que podemos altera o n na função
	
	res=calcula(x);
	
	return res;
}

main()
{
	setlocale(LC_ALL,"portuguese");

	int n;
	float res;
	
	do
	{
		printf("Introduza um valor inteiro: ");
		scanf("%d",&n);	
	}while(n<-100 || n>1000);
	
	printf("\nO valor recebido foi: %d\n",n);
	
	res=faz(n);
	
	printf("\nO valor do N após alteração pela função é: %d\n",n);//10
	
	printf("\nA raiz quadrada do valor inserido dividido por dois é: %.3f\n",res);


	system("pause");
}

