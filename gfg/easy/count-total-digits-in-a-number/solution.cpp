#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int countDigits(int n) {
        if (n == 0) {
            return 1;
        }
        return static_cast<int>(log10(n)) + 1;
    }
};