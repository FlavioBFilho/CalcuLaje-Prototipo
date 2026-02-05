#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(void) {
	setlocale(LC_ALL, "Portuguese");
	
	//Declaração de variáveis	
	double lmaior, lmenor, base, tg, cop, cad, area, viga_lajota;
	int nvigas=0, i, op;
	
	//O programa inicialmente define o tipo de laje a ser calculada.
	//O tamanho da lajota muda conforme esse dado, o que influencia no total de vigas e as medidas das mesmas.
	//Então definimos o tipo de laje para atribuirmos o valor certo para o cálculo. 
	do{
		printf("Piso (1) ou Forro (2)?\n-> ");
		scanf("%d", &op);
		if(op==1){
			viga_lajota = 0.38;
		} else if(op==2){
			viga_lajota = 0.42;
		} else {
			printf("Opção inválida! Tente novamente...\n\n");
			system("pause");
			system("cls");
		}
	} while (op<1 || op>2);
	
	//Coletamos o restante dos dados para realização dos cálculos.
	printf("Lado maior: ");
	scanf("%lf", &lmaior);
	printf("Lado menor: ");
	scanf("%lf", &lmenor);
	printf("Lado de apoio: ");
	scanf("%lf", &base);
	
	//O programa usa de cálculos geométricos com base no princípio da semelhança de triângulos.
	//Isso leva em conta que o formato da laje será triangular ou trapezoide.
	//Para isso precisamos calcular o valor da tangente do triângulo.
	cop = lmaior - lmenor;
	cad = base;
	tg = cop/cad;
	
	//Os cálculos finais são realizados, calculando as medidas do cateto adjacente de triângulos semelhantes no intervalo do tamanho das lajotas.
	//Isso será repetido até que não seja mais possível incluir outra viga na laje.
	//O programa exibirá os tamanhos de cada uma das vigas e ao final a metragem total da laje e o número total de vigas.
	while(cad>0.12){
		double viga = (cad*tg)+lmenor;
		area += viga*viga_lajota;
		nvigas++;
		printf("%2dª viga: %.2lfm\n", nvigas, viga);
		cad -= viga_lajota;
	}
	printf("\nNº de vigas: %d\nMetragem Aproximada: %lfm²\n\n", nvigas, area);
	
	system("pause");
	return 0;
}
