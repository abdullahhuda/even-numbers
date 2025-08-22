//
// Created by Abdullah Huda on 22/08/2025.
//
// Created by Abdullah Huda on 22/08/2025.
#include <iostream>
using namespace std;

int main() {
    int x = 1, c = 0;
    for (int i = 1; i <= 50; i++) {
        if (x % 2 == 0) {
            c = c + 1;
            x = x + 1;
        }
        else {
            x += 1;
        }
    }
    cout << "Number Of Even Numbers Between 1 and 50 is: " << c << endl;
    return 0;
}
