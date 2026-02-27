/*
Nome:
Autor: Adriana Souza
Data: 29 de setembro 2025
Resumo: Programa que solicita 18 notas da UFCD 0809 a um grupo de formandos.
O programa mostra de imediato as notas armazenadas. Faz posteriormente a média, calcula a nota mais baixa e indica quantas positivas há. 
Solicita ao utilizador o nome de quem facultou as notas e agradece no final o trabalho.
Por fim apresenta a nota exata de um formando a dar pelo utilizador.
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

	float notas[18],ordena[18], soma, media, aux;
	int i,k, pos, formando;
	char administra[30], op;
	
	do
	{
		soma=0;
		pos=0;
		
		 for(i=0;i<18;i++)// ler e guardar
		{
			do
			{
			 	printf("\nNota do %dº formando(a): ", i+1);
				scanf("%f", &notas[i]);
			}while(notas[i]<0 || notas[i]>20);// testar
			
			soma=soma+notas[i];// recursividade
			if(notas[i]>=9.5)//positivas
			{
				pos++;
			}	
		}
		
		media=(float)soma/18; // calcula a média do grupo de formandos
		
		puts("");
		puts("");
		
		for(i=0;i<18;i++)// mostra o vetor notas
		{
			printf("|%.1f|",notas[i]);
		}
		
		puts("");
		puts("");
		
		for(i=0;i<18;i++)// alimentar extra para que os valores de notas seja atribuida a ordena para qdo ordena não se perder exatamente os valores inseridos de cada formando, 
		{
			ordena[i]= notas[i];
		}
		
		for(k=0;k<18;k++)// bubble sort
		{
			for(i=0;i<17;i++)
			{
				if(ordena[i+1]< ordena[i])
				{
					aux=ordena[i];
					ordena[i]=ordena[i+1];
					ordena[i+1]=aux;
				}
			}
		}
		
		fflush(stdin);
		printf("\nIndique o nome e apelido do resposável: ");
		gets(administra);
		
		do
		{
			printf("\nIndique %s, qual o formando cuja nota deseja consultar: ",administra);
			scanf("%d",&formando);
		}while(formando<1 || formando>18);
		
		switch(formando)
		{
			case 1:
				{
					printf("\nA nota obtida pelo formando 1 foi: %.1f\n", notas[0]);
				}break;
			case 2:
				{
					printf("\nA nota obtida pelo formando 2 foi: %.1f\n", notas[1]);
				}break;
			case 3:
				{
					printf("\nA nota obtida pelo formando 3 foi: %.1f\n", notas[2]);
				}break;
			case 4:
				{
					printf("\nA nota obtida pelo formando 4 foi: %.1f\n", notas[3]);
				}break;
			case 5:
				{
					printf("\nA nota obtida pelo formando 5 foi: %.1f\n", notas[4]);
				}break;
			case 6:
				{
					printf("\nA nota obtida pelo formando 6 foi: %.1f\n", notas[5]);
				}break;
			case 7:
				{
					printf("\nA nota obtida pelo formando 7 foi: %.1f\n", notas[6]);
				}break;
			case 8:
				{
					printf("\nA nota obtida pelo formando 8 foi: %.1f\n", notas[7]);
				}break;
			case 9:
				{
					printf("\nA nota obtida pelo formando 9 foi: %.1f\n", notas[8]);
				}break;
			case 10:
				{
					printf("\nA nota obtida pelo formando 10 foi: %.1f\n", notas[9]);
				}break;
			case 11:
				{
					printf("\nA nota obtida pelo formando 11 foi: %.1f\n", notas[10]);
				}break;
			case 12:
				{
					printf("\nA nota obtida pelo formando 12 foi: %.1f\n", notas[11]);
				}break;
			case 13:
				{
					printf("\nA nota obtida pelo formando 13 foi: %.1f\n", notas[12]);
				}break;
			case 14:
				{
					printf("\nA nota obtida pelo formando 14 foi: %.1f\n", notas[13]);
				}break;
			case 15:
				{
					printf("\nA nota obtida pelo formando 15 foi: %.1f\n", notas[14]);
				}break;
			case 16:
				{
					printf("\nA nota obtida pelo formando 16 foi: %.1f\n", notas[15]);
				}break;
			case 17:
				{
					printf("\nA nota obtida pelo formando 17 foi: %.1f\n", notas[16]);
				}break;
			case 18:
				{
					printf("\nA nota obtida pelo formando 18 foi: %.1f\n", notas[17]);
				}break;
			default:
				{
					puts("Valor introduzido inválido!"); // tratamento de erros
					exit(0);//terminar o programa
				}
		}
		printf("\nA média do grupo de 18 formandos foi: %.2f\n",media);
		printf("\nO grupo de 18 formandos obteve %d positivas!\n", pos);
		printf("\nA nota mais baixa do grupo foi: %.1f\n ", ordena[0]);
		
		printf("\n\nCaro(a) %s, deseja reiniciar? S/s || N/n", administra);
		printf("Resposta: ");
		fflush(stdin);
		scanf("%c",&op);
							
	}while(op== 'S' || op== 's');
	
	printf("\n\nCaro(a) %s grato pelo trabalho desenvolvido!\n\n", administra);

	system("pause");
}

