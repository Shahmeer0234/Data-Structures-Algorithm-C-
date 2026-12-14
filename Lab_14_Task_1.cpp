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
        while (table[(index + i) % size] != -1) {
            i++;
            if (i == size) {
                cout << "Hash table is full!" << endl;
                return;
            }
        }
        table[(index + i) % size] = key;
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
    ht.insert(12);
    ht.insert(22);
    ht.insert(35);
    ht.insert(42);
    ht.insert(59);
    ht.display();
    return 0;
}