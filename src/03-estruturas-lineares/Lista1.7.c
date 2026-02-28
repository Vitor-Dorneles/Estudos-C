#include <stdio.h>

struct hora{
	int h;
	int min;
	int seg;
}horario;

int main(){
	
	char Stringhora[9];
	struct hora horario;
	char aux[3];
	
	printf("\nDigite um horario hh:mm:ss \n");
	scanf(" %s", Stringhora);
	aux[0]= Stringhora[0];
	aux[1]= Stringhora[1];
	aux[2]= '\0';
	horario.h = atoi(aux);
	
	aux[0]=Stringhora[3];
	aux[1]=Stringhora[4];
	aux[2]= '\0';
	horario.min = atoi(aux);
	
	aux[0]=Stringhora[5];
	aux[1]=Stringhora[6];
	horario.seg = atoi(aux);
	
	printf("%d hora(s), %d minuto(s), %d segundo(s)", horario.h, horario.min, horario.seg);
	
	return 0;
	
}
