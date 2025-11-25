#include<iostream>
using namespace std;
int main() {
    int arr[10] = {1,2,4,5};
    int target = 3;
    int n = 4; // number of valid elements
    bool found = false;

    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            if(arr[i] + arr[j] == target) {
                cout << "It is present in the target: "
                     << arr[i] << " + " << arr[j]  << "=" << target << endl;
                found = true;
            }
        }
    }

    if(!found) {
        cout << "It is not present in the target" << endl;
    }

    return 0;
}
