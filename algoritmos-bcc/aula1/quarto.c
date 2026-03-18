#include <stdio.h>
#define P1 4
#define P2 3
#define P3 2
#define P4 1
#define SP P1+P2+P3+P4;
int main(){
    float N1,N2,N3,N4,MP;
    scanf("%f", &N1);
    scanf("%f", &N2);
    scanf("%f", &N3);
    scanf("%f", &N4);
    MP=(N1*P1)+(N2*P2)+(N3*P3)+(N4*P4)/SP;
    printf("Média Ponderada: %0.2f\n",MP);
    return 0;
}