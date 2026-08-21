#include <iostream>
#include <limits>
// Use specific standard headers instead of non-standard headers like <bits/stdc++.h>.
using namespace std;

int main()
{
    int x;
    if (!(cin >> x)) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    std::cout << "Hey " << x << '\n';
    return 0;
}
