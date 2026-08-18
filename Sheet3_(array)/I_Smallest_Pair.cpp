#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

int main() {

  vector<int> arr;

  int tray = 0, siz = 0;
  int n;
  cin >> tray;
  cin >> siz;

  while (tray--) {
    for (int i = 0; i < siz; i++) {
      cin >> n;
      arr.push_back(n);
    }
  }
  int nj = 2;
  int min_num = INT_MAX;

  for (int i = 1; i < 4; i++) {

    for (int j = nj; j < 4; j++) {

      int res = arr[i] + arr[j] + j - i;

      min_num = min(min_num, res);
    }
    nj++;
  }
  cout << min_num;
  return 0;
}
