#include "feld.h"
#include <stdio.h>

int total;

int main() {
  for (int i = 0; i < zeilen; i++) {
    for (int z = 0; z < spalten; z++) {
      if (feld[i][z] == '#') {

        for (int b = 0; i + b < zeilen; b++) {
          for (int a = 1; z + a < spalten; a++) {
            if (feld[i + b][z + a] == '#') {

              int cZeile = i + b + a;
              int cSpalte = z + a - b;

              int dZeile = i + a;
              int dSpalte = z - b;

              if (cZeile < zeilen && dSpalte >= 0 &&
                  feld[cZeile][cSpalte] == '#' &&
                  feld[dZeile][dSpalte] == '#') {
                total++;
              }
            }
          }
        }
      }
    }
  }

  printf("Es gibt %d Quadrate\n", total);
  return 0;
}