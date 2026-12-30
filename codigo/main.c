#include <stdio.h>
#include <stdlib.h>

//calcular um trimestre
float media_trimestre(){
	float m, p, h, g, media = 0.0;
	printf("-----DEFINA-SEU-TRIMESTRE-----\n");
	printf("matematica: ");
	scanf("%f", &m);	
	printf("portugues: ");
	scanf("%f", &p);
	printf("historia: ");
	scanf("%f", &h);
	printf("geografia: ");
	scanf("%f", &g);
	media = (m + p + h + g) / 4;
	return media;
}

//calcular a nota do aluno
char* media(){
	float media = 0.0, t1 = 0.0, t2 = 0.0, t3 = 0.0;
	t1 = media_trimestre();
	t2 = media_trimestre();
	t3 = media_trimestre();
	media = (t1 + t2 + t3) / 3;
	
	printf("media: %.1f\n", media);
	
	if (media < 6.0){
		return "reprovado! voce e mt burro.\n";
	}
	
	else if (media >= 6.0){
		return "boa sorte na recuperacao.\n";
	}
	
	else if (media >= 7.0){
		return "passado! voce e mt intelijegue!\n";
	}
	
	return "media invalida\n";
}

//principal
int main(int argc, char *argv[]) {
	printf("Este e um programa que calcula a media dos alunos(as).\n");
	printf("-----COMO-USAR?-----\n");
	printf("1. So pode botar notas a cima de 0.0 e antes de 10.0\n2. E obrigatorio botar casas decimais nas notas(usando ponto ao inves de virgula)\n");
	printf("Defina os trimestres:\n\n");
	
	char* resultado = "";
	resultado = media();
	printf("%s", resultado);
	system("pause");
	return 0;
}
