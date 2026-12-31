// Task 3: Dynamic 2-D array and correct deallocation
#include <iostream>
int main() {
    int rows, cols; std::cout << "Rows and columns: "; std::cin >> rows >> cols;
    if (rows<=0||cols<=0||rows>50||cols>50) return 1;
    int** matrix = new int*[rows];
    for (int i=0;i<rows;++i) matrix[i] = new int[cols]{};
    for (int i=0;i<rows;++i) for (int j=0;j<cols;++j) std::cin >> matrix[i][j];
    std::cout << "Matrix:\n";
    for (int i=0;i<rows;++i) { for (int j=0;j<cols;++j) std::cout<<matrix[i][j]<<' '; std::cout<<'\n'; }
    for (int i=0;i<rows;++i) delete[] matrix[i];
    delete[] matrix;
}
