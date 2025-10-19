#include "myMatrix.h"
#include <iostream>

using namespace std;

int main() {
  MyMatrix matrix1(3, 3);
  // set value
  int cnt = 1;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++, cnt++) {
      matrix1.set(i, j, cnt);
    }
  }

  MyMatrix matrix2 = matrix1;

  matrix2.set(1, 1, 7777);

  // get value
  matrix1.printMatrix();

  cout << endl;
  matrix2.printMatrix();
}