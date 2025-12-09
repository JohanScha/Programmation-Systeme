#include <stdio.h>
#include <unistd.h>

void stack_max (int compteur, int *baseDeLaPile) {
  int distance;

  distance = &distance - baseDeLaPile;
  
  if (distance < 0) {
    distance = baseDeLaPile - &distance;
  } 

  printf("compteur = %d\tdistance ≈ %.3f Mo\n",
         compteur,
         (double)distance * sizeof(int) / (1024.0 * 1024.0)); // Conversion Mo

  stack_max(compteur + 1, baseDeLaPile);
}

int main (int argc, char* argv[]) {
  int baseDeLaPile;
  stack_max(1, &baseDeLaPile);
  return 0;
}
