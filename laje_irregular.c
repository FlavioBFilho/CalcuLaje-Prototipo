#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main(void) {
  setlocale(LC_ALL, "Portuguese");
  	
  double lmaior, lmenor, base, tg, cop, cad, area, viga_lajota;
  int nvigas=0, i, op;
  
  printf("Cerâmica (1) ou Isopor (2)?\n-> ");
  scanf("%d", &op);
  if(op==1){
  	viga_lajota = 0.38;
  } else{
  	viga_lajota = 0.42;
  }

  printf("Lado maior: ");
  scanf("%lf", &lmaior);
  printf("Lado menor: ");
  scanf("%lf", &lmenor);
  printf("Lado de apoio: ");
  scanf("%lf", &base);
  cop = lmaior - lmenor;
  cad = base;
  tg = cop/cad;

  while(cad>0.12){
    double viga = (cad*tg)+lmenor;
    area += viga*viga_lajota;
    printf("%.2lfm\n", viga);
    cad -= viga_lajota;
    nvigas++;
  }
  printf("\nNº de vigas: %d\nMetragem Aproximada: %lfm²\n", nvigas, area);
  
  system("pause");
  return 0;
}
