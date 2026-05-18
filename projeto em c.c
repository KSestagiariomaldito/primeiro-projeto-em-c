#include <stdio.h>

int main (){

float distancia;
float preco_litro;
float consumo_veiculo;
float gasto_diario;
float dias_de_trabalho;
float gasto_mensal;

printf ("==========================================================\n");
printf ("=========== CALCULO DE GASTO DIARIO ======================\n");
printf ("==========================================================\n\n");

printf ("DIGITE A DISTANCIA PERCORRIDA EM (KM): ");
scanf ("%f", &distancia);
getchar ();

printf ("DIGITE O PRECO DO LITRO R$: ");
scanf ("%f", &preco_litro);
getchar ();

printf ("DIGITE QUANTOS (KM) SEU CARRO FAZ POR LITRO: ");
scanf ("%f", &consumo_veiculo);
getchar ();

gasto_diario = (distancia / consumo_veiculo) * preco_litro;

printf ("\nO TOTAL GASTO DIARIO COM O COMBUSTIVEL SERA DE: R$ %.2f\n\n", gasto_diario);

getchar ();

printf ("==========================================================\n");
printf ("=========== CALCULO DE GASTO MENSAL ======================\n");
printf ("==========================================================\n\n");

printf ("DIGITE QUANTOS DIAS POR MES VOCE VAI AO TRABALHO: ");
scanf ("%f", &dias_de_trabalho);

gasto_mensal = gasto_diario * dias_de_trabalho;

printf ("\nO GASTO TOTAL COM O COMBUSTIVEL POR MES SERA DE: R$ %.2f\n\n", gasto_mensal);

getchar ();

printf ("PRESSIONE ENTER PARA SAIR>>>>>");
getchar ();

return 0;


}
