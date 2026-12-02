
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    int index = 2;
    int updateIndex = 0;
    int newValue = 99;

    cout << "Read: " << arr[index] << endl;

    arr[updateIndex] = newValue;

    cout << "Updated array: ";

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
