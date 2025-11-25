#include <iostream>
using namespace std;

int main() {
    int m = 3, n = 2;
    int count = 0;

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if ((i + j) % 2 != 0) {
                count++;
                cout << "i = " << i << ", j = " << j 
                     << "  (sum = " << (i + j) << " is odd)" << endl;
            }
        }
    }

    cout << "alice win " << count<< " time "<< endl;
    return 0;
}





















































































