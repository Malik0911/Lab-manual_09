// Task 4: Explain dangling pointer without dereferencing it
#include <iostream>
int main() {
    int* pointer = new int(25);
    std::cout << "Value: " << *pointer << '\n';
    delete pointer;       // memory is released; pointer becomes dangling
    pointer = nullptr;    // safe practice: clear the pointer
    if (pointer == nullptr) std::cout << "Pointer reset to nullptr.\n";
    std::cout << "Never dereference a dangling pointer.\n";
}
