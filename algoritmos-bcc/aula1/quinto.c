#include <stdio.h>
   #define PI 3.14
int main (){
    float raio, area;
    scanf("%f", &raio);
    area=PI*raio*raio;
    printf("Área: %0.2f\n", area);
    return 0;
}