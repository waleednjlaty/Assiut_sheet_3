#include <iostream>
#include <vector>
using namespace std;
int main() {
  vector<int> arr;

  int siz = 0;
  cin >> siz;

  for (int i = 0; i < siz; i++) {
    int n = 0;
    cin >> n;
    arr.push_back(n);
  }
  int resu = 0;
  while (true) {
    bool isEven = true;
    for (auto i = arr.begin(); i != arr.end(); i++) {
      if (*i % 2 != 0) {
        isEven = false;
        break;
      }
    }

    if (isEven == false) {
      break;
    }

    for (auto i = arr.begin(); i != arr.end(); i++) {
      *i = *i / 2;
    }
    resu++;
  }
  cout << resu << endl;
  return 0;
}
