// Task 1: Swap two values using pointers
#include <iostream>
void swapValues(int* a, int* b) {
    if (a == nullptr || b == nullptr) return;
    int temp = *a; *a = *b; *b = temp;
}
int main() {
    int x, y; std::cout << "Enter two numbers: "; std::cin >> x >> y;
    swapValues(&x, &y);
    std::cout << "After swap: " << x << ' ' << y << '\n';
}
