#include <iostream>
using namespace std;

int main() {

    string names[5] = {"Ahmed", "Ali", "omer", "Sara", "amro"};
    int ages[5] = {15, 12, 20, 18, 25};

    int key_ages;
    bool found = false;

    cout << "Enter ages to search: ";
    cin >> key_ages;

    int low = 0;
    int high = 4;
    int key = 25;

    while (low <= high) {

        int mid = (low + high);

        if (ages[mid] == key ) {

            cout << ages[mid] << " is found "
                 << names[mid];

            found = true;
            break;
        }

        else if (key > ages[mid]) {

            low = mid + 1;

        }

        else {

            high = mid - 1;
        }

    }

    if (found == false) {

        cout << "Not found";

    }

    return 0;
}
