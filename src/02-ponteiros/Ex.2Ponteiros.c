//Ex2Ponteiros
#include <stdio.h>

int main(){
	int i=100;
	int *p1, *p2;
	
	p1=&i;
	p2=p1;
	
	printf("%p %p", p2, p1);//endereco de memoria
	
	*p2= *p2*4;
	printf("\n%d %d", *p1, *p2);
	
	
return 0;
}
