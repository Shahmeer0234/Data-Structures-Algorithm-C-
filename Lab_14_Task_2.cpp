#include <iostream>
using namespace std;

class HashTable {
private:
    int table[10];
    int size;

public:
    HashTable() {
        size = 10;
        for (int i = 0; i < size; i++) {
            table[i] = -1;
        }
    }

    int hashFunction(int key) {
        return key % size;
    }

    void insert(int key) {
        int index = hashFunction(key);
        int i = 0;
        while (table[(index + i * i) % size] != -1) {
            i++;
            if (i == size) {
                cout << "Could not insert " << key << endl;
                return;
            }
        }
        table[(index + i * i) % size] = key;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << i << " --> ";
            if (table[i] != -1)
                cout << table[i];
            else
                cout << "EMPTY";
            cout << endl;
        }
    }
};

int main() {
    HashTable ht;
    int values[] = {23, 43, 13, 27, 37};
    for (int i = 0; i < 5; i++) {
        ht.insert(values[i]);
    }
    ht.display();
    return 0;
}