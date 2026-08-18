#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int siz = 0;
  cin >> siz;
  vector<int> arr;
  for (int i = 0; i < siz; i++) {
    int num = 0;
    cin >> num;
    arr.push_back(num);
  }

  auto min = min_element(arr.begin(), arr.end());
  auto max = max_element(arr.begin(), arr.end());

  swap(*min, *max);

  for (auto it : arr) {

    cout << it << " ";
  }

  return 0;
}
