#include <iostream>
using namespace std;

int main() {
    // Allocate memory manually
    int* numbers = new int[5]{1, 2, 3, 4, 5};

    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
    }
    cout << "Sum: " << sum << endl;

    // Free memory manually
    delete[] numbers;

    // Uncommenting this would cause a dangling pointer error:
    // cout << numbers[0] << endl;
    
    return 0;
}
