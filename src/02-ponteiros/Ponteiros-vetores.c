#include <stdio.h>
#include <stdlib.h>
//somar dois veotres, v1+v2=v3

int main(){
    int v[10], *p,i,t[10],*q;
    int r[10], *s;
    //p = &v[0]; ou
     p=v;
     q=t;
     s=r;

    //Leitura do vetor

        for(i=0; i <10; i++){
            //scanf("%i", &v[i]); ou scanf("%i",p);
            *(p+i)=rand()%10;
            *(q+i)=rand()%15;

            printf("%d\t%d\n", *(p+i), *(q+i));
        }
        printf("Soma dos vetores\n");
        for (i=0;i<10;i++){
            *(s+i)=*(p+i)+ *(q+i);

            printf("%d\n", *(s+i));

        }


    return 0;
    }
