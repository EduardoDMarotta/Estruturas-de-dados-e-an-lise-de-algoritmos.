#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include <fstream>
#include <string>

using namespace std;

int lista [16] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};

int ler_arquivo()
{
   ofstream ler_arquivo;
   ler_arquivo.open("dataset_ordenado_2048.txt");
   ler_arquivo.close();
   return 0;
}

int p_binario(){
    int valor_procurado = 5;
    int valor = 0;
    bool achou = false;
    int tamanho = sizeof lista / sizeof *lista;
    int menor_tamanho = 1;

    int resto = 0;

    while(!achou)
    {
        resto = (int) (tamanho - menor_tamanho)/2;
        menor_tamanho += resto;

        if(valor_procurado > menor_tamanho)
        {
            menor_tamanho += resto;
        }else if (valor_procurado < menor_tamanho)
        {
            tamanho = tamanho/2;
            menor_tamanho -= resto;
        }
        if (menor_tamanho == valor_procurado)
        {
            valor = menor_tamanho;
            return valor;
        }
    }
    return valor;
}

int main(){
    //ler_arquivo();
    printf("Valor : %d\n", p_binario());
    return 0;
}