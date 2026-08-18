#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<int> arr;

  int siz;
  cin >> siz;
  for (int i = 0; i < siz; i++) {

    int num = 0;
    cin >> num;
    arr.push_back(num);
  }

  sort(arr.begin(), arr.end());

  for (auto i = arr.begin(); i != arr.end(); i++) {
    cout << *i << " ";
  }

  return 0;
}
