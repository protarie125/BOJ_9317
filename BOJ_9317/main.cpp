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

  double D, rh, rv;
  while (true) {
    cin >> D >> rh >> rv;
    if (D == 0 && rh == 0 && rv == 0) break;

    const auto& W = (16 * D) / sqrt(337);
    const auto& H = (9 * W) / 16;

    cout << fixed << setprecision(2)
         << "Horizontal DPI: " << round((rh / W) * 100) / 100 << '\n';
    cout << fixed << setprecision(2)
         << "Vertical DPI: " << round((rv / H) * 100) / 100 << '\n';
  }

  return 0;
}
