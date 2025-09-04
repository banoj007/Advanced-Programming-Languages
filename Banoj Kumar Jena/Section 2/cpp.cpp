#include <iostream>
using namespace std;

int main() {
    int x = 10;
    auto inner = [x]() {
        int y = 20;
        return x + y;
    };
    cout << "Result: " << inner() << endl;
    return 0;
}
