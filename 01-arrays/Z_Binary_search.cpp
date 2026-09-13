#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int many;
  int search;

  vector<long long> nambers;
  bool find = true;
  cin >> many >> search;
  for (int i = 0; i < many; i++) {
    long long n = 0;
    cin >> n;
    nambers.push_back(n);
  }
  sort(nambers.begin(), nambers.end());
  for (int i = 0; i < search; i++) {
    long long m = 0;
    cin >> m;
    find = binary_search(nambers.begin(), nambers.end(), m);
    if (find) {
      cout << "found" << endl;
    } else {
      cout << "not found" << endl;
    }
  }
  return 0;
}
