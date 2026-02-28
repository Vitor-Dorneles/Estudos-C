#include <stdio.h>

int main (){
	float *p1, *p2, *pmedia;
	float a,b, media;
	
	//inicialização dos ponteiros
	p1=&a;
	p2=&b;
	pmedia=&media;
	
	printf("digite o primeiro valor para calcularmos a media:"); 
	scanf("%f", p1); //p1 pois já armazena "&a"
	
	printf("digite o segundo valor para calcularmos a media:"); 
	scanf("%f", p2); //p2 pois já armazena "&b"
	
	//media= (a+b)/2;
	*pmedia=(*p1 + *p2)/2;
	
	printf("Media= %.2f", *pmedia);
	
		
return 0;
}
