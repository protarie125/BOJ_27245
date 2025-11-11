#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  double w, l, h;
  cin >> w >> l >> h;

  const auto& t = min(w, l);
  const auto& p = t / h;
  const auto& s = max(w, l);
  const auto& q = s / t;

  if (2 <= p && q <= 2) {
    cout << "good";
    return 0;
  }

  cout << "bad";

  return 0;
}
