#include "liste.h"
#include "stdio.h"

int anzahl = 0; // Startwert?
int a[1000];
int platz1;
int platz2;
int platz3;

int main() {

  for (int i = 0; i < n; i++) {
    int Zahl = liste[i];
    a[Zahl]++;
  }

  a[0] = 1000;

  for (int i = 0; i < 1000; i++) {
    if (a[i] < a[platz1] && a[i] > 0) {
      platz3 = platz2;
      platz2 = platz1;
      platz1 = i;
    } else if (a[i] < a[platz2] && a[i] > 0) {
      platz3 = platz2;
      platz2 = i;
    } else if (a[i] < a[platz3] && a[i] > 0) {
      platz3 = i;
    }
  }

  int Code = platz1 * platz2 * platz3;

  printf("Der Code ist %d\n", Code);
  return (0);
}
