#include "eingabe.h"
#include "stdio.h"

// roybgv
char a[6] = {'r', 'o', 'y', 'b', 'g', 'v'};
int count;

int current;
int last;

int rang(char c) {
  for (int k = 0; k < 6; k++) {
    if (a[k] == c) {
      if (k == 0) {
        return 6;
      }
      return k;
    }
  }
  return -1;
}

// Bubble Sort: absteigend nach Rang -> r r r ... v v v ... g g g ... y y y ...
// o o o
void sortieren() {
  for (int durchlauf = 0; durchlauf < n - 1; durchlauf++) {
    for (int j = 0; j < n - 1 - durchlauf; j++) {
      if (rang(eingabe[j]) < rang(eingabe[j + 1])) {
        char tmp = eingabe[j];
        eingabe[j] = eingabe[j + 1];
        eingabe[j + 1] = tmp;
      }
    }
  }
}
void counter() {
  for (int i = 0; i < n;) {

    if (a[current] == eingabe[i]) {
      if (eingabe[i] == a[last]) {
        count = count + 6;
        i++;
      } else {
        i++;
        last = current;
      }
    } else {
      count++;
      current++;
    }

    if (current > 5) {
      current = 0;
    }
  }
}

int main() {
  sortieren();
  counter();
  printf("%d Schritte\n", count);
  return (0);
}
