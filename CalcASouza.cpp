/*
Nome:programa 19
Autor: Adriana Souza
Data: 06.10.2025
Resumo:Programa que implementa, através de funções (9), uma calculadora simples, com opção avançada, 
com as seguintes operações e menus. O programa solicita se deseja reiniciar.
   *********** CALCULADORA COMPLETA BY PGGS ***********
   Opções:
   B - Básica
   A - Avançada
   Se B ou b então
   ---------------------------------------
   1 - Adição (3)
   2 - Divisão (2)
   3 - Multiplicação (2)
   4 - Subtração (2)
   5 - Raiz Quadrada
   6 - Inverso (1/num)
   7 - Módulo
   ---------------------------------------
   Se A ou a então
   ---------------------------------------
   1 - Potência (base[0-20] e expoente[2-8])
   2 - Matriz (opção horizontal, vertical ou quadrada) - calcula média
   3 - Seno
   4 - Coseno
   5 - Euromilhões (geração de aleatórios)
   6 - Volume do cilindro
   7 - Área do trapézio 
   ---------------------------------------
   Na opção avançada, na trigonometria, considerar seno e coseno (0,45,90,135,180,225,270,315,360 graus)
*/

# include <stdio.h>
# include <stdlib.h>
# include <math.h>
# include <string.h>
# include <time.h>
# include <locale.h>

# define PI 3.14

// protótipos
void ast();
void traco();
float divi (float n1, float n2);
float som (float val[3]);
float multip (float n1, float n2);
float subt (float n1, float n2);
float raiz (float n1);
float inver (float n1);
float modul (float n1);
float pot (float n1, float n2);



void ast()
{
	int i;
	for(i=0;i<10;i++)
	{
		printf("*");
	}
}

void traco()
{
 	int i;
	for(i=0;i<10;i++)
	{
		printf("-");
	}
}

float divi (float n1, float n2)
{
	float res;
	
	res =(float) n1/n2;
	
	return res;
}

float som (float val[3])
{
	float res;
	int i;
	
	res+=val[i];
	
	return res;
}

float multip (float n1, float n2)
{
	float res;
	
	res =(float)n1*n2;
	
	return res;
}

float subt (float n1, float n2)
{
	float res;
	
	res =(float)n1-n2;
	
	return res;
}

float raiz (float n1)
{
	float res;
	
	res = (float)sqrt(n1);
	
	return res;
}

float inver (float n1)
{
	float res;
	
	res = (float)1/(n1);
	
	return res;
}

float modul (float n1)
{
	float res;
	
	if(n1>=0)
	{
		res= n1;
	}
	else
	{
		res = (-1)*n1;
	}
		
	return res;
}

float pot (float n1, float n2)
{
	float res;
	
	res = pow(n1,n2);
	
	return res;
}




main()
{
	setlocale(LC_ALL,"portuguese");
	
	char op;
	int resp,i,matriz,lin,col,j, ang, euromilhoes[5], estrelas[2];
	float n1,n2,val[3],media,result,soma,altura,raio,res,baseMa,baseMe;
	
	
	
	do
	{
		ast();
		printf("CALCULADORA COMPLETA BY ALVS");
	    ast();
	    puts("");
	    printf("Opções:\n");
	    puts("");
	    
	    printf("B - básica\n");
	    printf("A - avançada\n");
	    
	    do
	    {
	    	printf("Opção: ");
	    	fflush(stdin);
	    	scanf("%c", &op);
		}while(op!='B' && op!= 'b' && op!='A' && op!= 'a');
		
		switch(op)
		{
			case 'B':
			case 'b':
				{
					traco();
					puts("");
					printf("1 - Adiçâo\n");
					printf("2 - Divisão\n");
					printf("3 - Multiplicação\n");
					printf("4 - Subtraçâo\n");
					printf("5 - Raiz Quadrada\n");
					printf("6 - Inverso\n");
					printf("7 - Modulo\n");
					traco();
					puts("");	
					
					do
					{
						printf("Operação: ");
						scanf("%d",&resp);
					}while(resp!=1 && resp!=2 && resp!=3 && resp!=4 && resp!=5 && resp!=6 && resp!=7);
					
					
					switch(resp)
					{
						case 1:
							{
								for(i=0;i< 3; i++)
								{
									printf("\nIntroduza o %dº número para efetuar a soma: ",i+1);
									scanf("%f",&val[i]);
									
									result=som(val); // chama a função
									
									printf("\nA soma dos números introduzidos é: ",result);
								}
							
							}break;
						case 2:
							{
								printf("\nIntroduza o numerador: ");
								scanf("%f", &n1);
								do
								{
									printf("\nIntroduza o denominador que seja diferente de zero: ");
									scanf("%f", &n2);
								}while(n2==0);
								
								result=divi(n1,n2); // chama a função
								
								printf("\nO resultado da divisão é: .2%f\n\n ", result);
								
							}break;
						case 3:
							{
								printf("\nIntroduza o 1º número: ");
								scanf("%f", &n1);
								printf("\nIntroduza o 2º número: ");
								scanf("%f", &n2);
								
								result=multip(n1,n2); // chama a função
								
								printf("\nO resultado da multiplicação é: .2%f\n\n ", result);
								
							}break;
						case 4:
							{
								
								printf("\nIntroduza o 1º número: ");
								scanf("%f", &n1);
								printf("\nIntroduza o 2º número: ");
								scanf("%f", &n2);
								
								result=subt(n1,n2); // chama a função
								
								printf("\nO resultado da subtração é: .1%f\n\n ", result);
								
							}break;
						case 5:
							{
								printf("\nIntroduza um número: ");
								scanf("%f", &n1);
																
								result=raiz(n1);
								
								printf("\nO resultado da raiz quadrada é: .2%f\n\n ", result);
							}break;
						case 6:
							{
								do
								{
									printf("\nIntroduza um número que seja diferente de zero: ");
									scanf("%f", &n1);
								}while(n1==0);
																								
								result=inver(n1);
								
								printf("\nO Inverso do %.2f é: %.2f\n\n " ,n1, result);
							}break;
						case 7:
							{
								printf("\nIntroduza um número: ");
								scanf("%f", &n1);
																
								result=modul(n1);
							
								printf("\nO módulo do número %.1f é: %.1f\n\n",n1,result);
							}break;
					}			
						
				}break;
			case 'A':
			case 'a':
				{		
   					traco();
					puts("");
					printf("1 - Potência\n");
					printf("2 - Matriz\n");
					printf("3 - Seno\n");
					printf("4 - Coseno\n");
					printf("5 - Euromilhões\n");
					printf("6 - Volume do cilindro\n");
					printf("7 - Área do trapézio\n");
					traco();
					puts("");	
					
					do
					{
						printf("Operação: ");
						scanf("%d",&resp);
					}while(resp!=1 && resp!=2 && resp!=3 && resp!=4 && resp!=5 && resp!=6 && resp!=7);
					
					switch(resp)
					{
						case 1:
							{
								printf("\nIntroduza o valor da base: ");
								scanf("%f",&n1);
								
								printf("\nIntroduza o valor do expoente: ");
								scanf("%f",&n2);
									
								result= pot(n1,n2); // chama a função
									
								printf("\nA potência da base %.2f elevado ao expoente %.2f é: %.2f ",n1, n2,result);
														
							}break;
						case 2:
							{
								printf("\n1- Quadrada\n");
								printf("2- Horizontal\n");
								printf("\3- Vertical\n");
								printf("Tipo de Matriz: ");
								scanf("%d",&matriz);
								
								switch(matriz)
								{
									case 1:
										{
											do
											{
												printf("Número de linhas/colunas [max 10]:");
												scanf("%d",&lin);
											}while(lin<2 || lin>10);
											
											float vet[lin][lin];
											
											soma=0;
											
											for(i=0;i<lin;i++)
											{
												for(j=0;j<lin;j++)
												{
													printf("\nIntroduza valor para a posição %d-%d:",i,j);
													scanf("%f",&vet[i][j]);
													soma=soma+vet[i][j];// recursividade
												}
											}
											media=(float)soma/(lin*lin);
											printf("\n\nA média dos valores da matriz é: %.2f\n\n",media);
											
											for(i=0;i<lin;i++)
											{
												for(j=0;j<lin;j++)
												{
													printf("|%.1f|",vet[i][j]);
												}
												puts("");
											}
											puts("");
											puts("");
										}break;
									case 2:
										{
											do
											{
												printf("\nNúmero de linhas deve ser menor que número de colunas.\n");
												do
												{
													printf("Número de linhas [max 10]:");
													scanf("%d",&lin);
												}while(lin<2 || lin>10);// garantir o máximo de linhas
												do
												{
													printf("Número de colunas [max 10]:");
													scanf("%d",&col);
												}while(col<2 || col>10);
											
											}while(lin>=col);//garantir que a matriz seja horizontal
											
											float vet1[lin][col];
											
											soma=0;
											
											for(i=0;i<lin;i++)
											{
												for(j=0;j<col;j++)
												{
													printf("\nIntroduza valor para a posição %d-%d:",i,j);
													scanf("%f",&vet1[i][j]);
													soma=soma+vet1[i][j];
												}
											}
											media=(float)soma/(lin*col);
											printf("\n\nA média dos valores da matriz é: %.2f\n\n",media);
											
											for(i=0;i<lin;i++)
											{
												for(j=0;j<col;j++)
												{
													printf("|%.1f|",vet1[i][j]); // mostra a matriz construida
												}
												puts("");
											}
											puts("");
											puts("");	
										}break;
									case 3:
									{
										do
										{
											printf("\nNúmero de linhas deve ser maior que número de colunas.\n"); // comunicar ao utilizador a condição para matriz ser vertical
											do
											{
												printf("Número de linhas [max 10]:");
												scanf("%d",&lin);
											}while(lin<2 || lin>10);
											do
											{
												printf("Número de colunas [max 10]:");
												scanf("%d",&col);
											}while(col<2 || col>10);
										
										}while(lin<=col);//garantir que seja uma matriz vertical
										
										float vet2[lin][col];
										
										soma=0;
										
										for(i=0;i<lin;i++)
										{
											for(j=0;j<col;j++)
											{
												printf("\nIntroduza valor para a posição %d-%d:",i,j);
												scanf("%f",&vet2[i][j]);
												soma=soma+vet2[i][j];
											}
										}
										media=(float)soma/(lin*col);
										printf("\n\nA média dos valores da matriz é: %.2f\n\n",media);
										
										for(i=0;i<lin;i++)
										{
											for(j=0;j<col;j++)
											{
												printf("|%.1f|",vet2[i][j]);
											}
											puts("");
										}
										puts("");
										puts("");	
									}break;
								}
								
							}break;
						case 3:
							{
								do
								{
									printf("Introduza o ângulo a calcular (0-45-90-135-180-225-270-315-360:)");
									scanf("%d",&ang);
								}while(ang!=0 && ang!=45 && ang!=90 && ang!=135 && ang!=180 && ang!=225 &&
								ang!=270 && ang!=315 && ang!=360);
							
								switch(ang)
								{
									case 0:
									{
										printf("\nO seno do ângulo %d é: 0\n",ang);
									}break;
									case 45:
									{
										printf("\nO seno do ângulo %d é: 0.707\n",ang);
									}break;
									case 90:
									{
										printf("\nO seno do ângulo %d é: 1\n",ang);
									}break;
									case 135:
									{
										printf("\nO seno do ângulo %d é: 0.707\n",ang);
									}break;
									case 180:
									{
										printf("\nO seno do ângulo %d é: 0\n",ang);
									}break;
									case 225:
									{
										printf("\nO seno do ângulo %d é: -0.707\n",ang);
									}break;
									case 270:
									{
										printf("\nO seno do ângulo %d é: -1\n",ang);
									}break;
									case 315:
									{
										printf("\nO seno do ângulo %d é: -0.707\n",ang);
									}break;
									case 360:
									{
										printf("\nO seno do ângulo %d é: 0\n",ang);
									}break;
								}
									
							}break;
						case 4:
							{
								do
								{
									printf("Introduza o ângulo a calcular (0-45-90-135-180-225-270-315-360:)");
									scanf("%d",&ang);
								}while(ang!=0 && ang!=45 && ang!=90 && ang!=135 && ang!=180 && ang!=225 &&
								ang!=270 && ang!=315 && ang!=360);
							
								switch(ang)
								{
									case 0:
									{
										printf("\nO coseno do ângulo %d é: 1\n",ang);
									}break;
									case 45:
									{
										printf("\nO coseno do ângulo %d é: 0.707\n",ang);
									}break;
									case 90:
									{
										printf("\nO seno do ângulo %d é: 0\n",ang);
									}break;
									case 135:
									{
										printf("\nO seno do ângulo %d é: -0.707\n",ang);
									}break;
									case 180:
									{
										printf("\nO cosseno do ângulo %d é: -1\n",ang);
									}break;
									case 225:
									{
										printf("\nO cosseno do ângulo %d é: -0.707\n",ang);
									}break;
									case 270:
									{
										printf("\nO cosseno do ângulo %d é: 0\n",ang);
									}break;
									case 315:
									{
										printf("\nO cosseno do ângulo %d é: 0.707\n",ang);
									}break;
									case 360:
									{
										printf("\nO cosseno do ângulo %d é: 1\n",ang);
									}break;
								}
									
							}break;
						case 5:
							{
								printf("Gerando números do euromilhões aleatoriamente:\n\n");
															
								srand(time(NULL));
								
								for(i=0;i<5;i++)
							    {
							    	euromilhoes[i]=1+rand()%51;
								}
								for(i=0;i<5;i++)
							    {
							    	printf("%d ",euromilhoes[i]);
								}
								
								puts("");
								
								for(i=0;i<2;i++)
							    {
							    	estrelas[i]=1+rand()%13;
								}
								for(i=0;i<2;i++)
							    {
							    	printf("%d ",estrelas[i]);
								}
								puts("");
								
							}break;
						case 6:
							{
								printf("Insira a altura do cilindro:");///calculo do volume do cilindro
								scanf("%f",&altura);
								printf("Insira o raio do cilindro:");
								scanf("%f",&raio);
								res=PI*raio*raio*altura;
								printf("\nO volume do cilindro com raio %.2f e altura %.2f é: %.2f\n",raio,altura,res);
							}break;
						case 7:
							{
								printf("\nIntroduza a base menor:");//calculo da área do trapézio
					   			scanf("%f",&baseMe);
					   			printf("\nIntroduza a base maior:");
					   			scanf("%f",&baseMa);
					   			printf("\nIntroduza a altura:");
					   			scanf("%f",&altura);
					   			res=(float)(baseMa+baseMe)*altura/2;
					   			printf("\nA área do trapézio com base menor %.2f,base maior %.2f e altura %.2f é:%.2f\n",baseMe,baseMa,altura,res);
					
							}break;
					}
				}break;
		}
		
		printf("\nDeseja reiniciar? S/s N/n ");
		printf("\nResposta: ");
		fflush(stdin);
		scanf("%c",&op);
		
	}while(op=='S' || op=='s');
		




	system("pause");
}

