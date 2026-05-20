
//NAME:-RISHABH KUMAR
//REG NO:=2024UG1028
//ROLL NO:-28
/*Implement a hash table using open addressing(linear probing) to handle collisions.The hash table should support insert, delete and search operations?
*/
#include <iostream>
#include <vector>
using namespace std;

class HashTable {
private:
    vector<int> table;
    int tableSize;

    // Special values
    const int EMPTY = -1;
    const int DELETED = -2;

    // Hash function
    int hashFunction(int key) {
        return key % tableSize;
    }

public:
    // Constructor
    HashTable(int size) {
        tableSize = size;
        table.resize(size, EMPTY);
    }

    // Insert a key
    void insert(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < tableSize; i++) {
            int probeIndex = (index + i) % tableSize;

            if (table[probeIndex] == EMPTY || table[probeIndex] == DELETED) {
                table[probeIndex] = key;
                cout << "Inserted " << key << " at index " << probeIndex << endl;
                return;
            }
        }

        cout << "Hash table is full! Cannot insert " << key << endl;
    }

    // Search a key
    bool search(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < tableSize; i++) {
            int probeIndex = (index + i) % tableSize;

            if (table[probeIndex] == EMPTY) {
                return false; // Key not found
            }

            if (table[probeIndex] == key) {
                return true; // Found
            }
        }
        return false;
    }

    // Delete a key
    void removeKey(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < tableSize; i++) {
            int probeIndex = (index + i) % tableSize;

            if (table[probeIndex] == EMPTY) {
                cout << "Key not found!" << endl;
                return;
            }

            if (table[probeIndex] == key) {
                table[probeIndex] = DELETED;
                cout << "Deleted " << key << " from index " << probeIndex << endl;
                return;
            }
        }

        cout << "Key not found!" << endl;
    }

    // Print the table
    void display() {
        cout << "\nHash Table:" << endl;
        for (int i = 0; i < tableSize; i++) {
            if (table[i] == EMPTY)
                cout << i << " : EMPTY" << endl;
            else if (table[i] == DELETED)
                cout << i << " : DELETED" << endl;
            else
                cout << i << " : " << table[i] << endl;
        }
        cout << endl;
    }
};

int main() {
    HashTable ht(10);

    ht.insert(12);
    ht.insert(22);
    ht.insert(32);  // collision with 12 and 22

    ht.display();

    cout << (ht.search(22) ? "Found 22\n" : "22 Not Found\n");

    ht.removeKey(22);
    ht.display();

    ht.insert(42);  // should go in deleted spot
    ht.display();

    return 0;
}
