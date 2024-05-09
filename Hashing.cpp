#include <iostream>
using namespace std;

#define SIZE 10

// Hash function to map values to indices in the array
int hashFunction(int value) {
    return value % SIZE;
}

int main() {
    int arr[SIZE] = {0}; // Initialize array with zeros

    // Insert values into the hash table
    int values[] = {15, 20, 25, 30, 35, 40, 45, 50};
    for (int i = 0; i < sizeof(values) / sizeof(values[0]); i++) {
        int index = hashFunction(values[i]);
        arr[index] = values[i];
    }

    // Print the hash table
    cout << "Hash Table:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Index " << i << ": ";
        if (arr[i] != 0) {
            cout << arr[i];
        } else {
            cout << "Empty";
        }
        cout << endl;
    }

    return 0;
}
