#include <stdio.h>

void completarMatrices(int matriz1[2][3], int matriz2[2][3]);
void sumarMatrices(int matriz1[2][3], int matriz2[2][3], int resultado[2][3]);
void restaMatrices(int matriz1[2][3], int matriz2[2][3], int resultado[2][3]);
void multiplicacionMatrices(int matriz1[2][3], int matriz2[2][3], int resultado[2][3]);
void mostrarResultado(int matriz[2][3]);

int main(){
    int matriz1[2][3];
    int matriz2[2][3];
    int resultado[2][3];

    completarMatrices(matriz1, matriz2);

    printf("\n Suma de Matriz \n");
    sumarMatrices(matriz1, matriz2, resultado);
    mostrarResultado(resultado);

    printf("\n Resta de Matriz \n");
    restaMatrices(matriz1, matriz2, resultado);
    mostrarResultado(resultado);


    printf("\n Multiplicacion de Matriz \n");
    multiplicacionMatrices(matriz1, matriz2, resultado);
    mostrarResultado(resultado);

    return 0;
}

void completarMatrices(int matriz1[2][3], int matriz2[2][3]){

    printf("\n === Ingrese la primera matriz === \n");

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            printf("Ingrese el valor de la posicion [%i][%i]: ", i, j);
            scanf("%i", &matriz1[i][j]);
        }
    }

    printf("\n === Ingrese la segunda matriz  === \n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            printf("Ingrese el valor de la posicion [%i][%i]: ", i, j);
            scanf("%i", &matriz2[i][j]);
        }
    }
}

void sumarMatrices(int matriz1[2][3], int matriz2[2][3], int resultado[2][3]){
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            resultado [i][j] = matriz1[i][j] + matriz2[i][j];
        }
    }
}

void restaMatrices(int matriz1[2][3], int matriz2[2][3], int resultado[2][3]){
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            resultado [i][j] = matriz1[i][j] - matriz2[i][j];
        }
    }
}

void multiplicacionMatrices(int matriz1[2][3], int matriz2[2][3], int resultado[2][3]){
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            resultado [i][j] = matriz1[i][j] * matriz2[i][j];
        }
    }
}

void mostrarResultado(int matriz[2][3]){
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            printf("[%i]\t", matriz[i][j]);
        }
        printf("\n");
    }
}