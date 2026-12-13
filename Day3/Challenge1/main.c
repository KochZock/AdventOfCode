#include "feld.h"
#include "stdio.h"
int total;

int main() {

  for (int i = 0; i < zeilen; i++) {
    for (int z = 0; z < spalten; z++) {
      if (feld[i][z] == '#') {
        for (int x = 1 + z; x < spalten; x++)
          if (feld[i][x] == '#') {
            int a = i + (x - z);
            if (a < zeilen && feld[a][x] == '#' && feld[a][z] == '#') {
              total++;
            }
          }
      }
    }
  }

  printf("Es gibt %d Quadrate\n", total);
}