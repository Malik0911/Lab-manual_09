// Task 2: Maximum element using pointer arithmetic
#include <iostream>
int main() {
    int n; std::cout << "Array size: "; std::cin >> n;
    if (n <= 0 || n > 100) return 1;
    int values[100];
    for (int i=0;i<n;++i) std::cin >> *(values+i);
    int maximum = *values;
    for (int* p=values+1; p<values+n; ++p) if (*p > maximum) maximum = *p;
    std::cout << "Maximum: " << maximum << '\n';
}
