// #include "eingabe.h"
#include "stdio.h"

// roybgv
char a[6] = {'r', 'o', 'y', 'b', 'g', 'v'};
int count;
char eingabe[6] = "vvvvvv";
int current;
int last;
int n = 6;

int main() {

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

  printf("%d Schritte\n", count);
}