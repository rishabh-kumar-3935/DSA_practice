//NAME:-RISHABH KUMAR
//REG NO:=2024UG1028
//ROLL NO:-28
/*
Implement a dynamic hash table that resize itself when the load factor exceeds a certain,threshold.The hash table should support insert,delete and search operations?
*/
#include <iostream>
#include <vector>
using namespace std;

class DynamicHashTable {
private:
    vector<int> table;
    int tableSize;
    int currentSize;

    const int EMPTY = -1;
    const int DELETED = -2;

    const double LOAD_FACTOR_THRESHOLD = 0.7;

    int hashFunction(int key) {
        return key % tableSize;
    }

    // Rehashing: double the size and reinsert all valid elements
    void rehash() {
        cout << "\n🔄 Rehashing... Increasing table size from "
             << tableSize << " to " << tableSize * 2 << endl;

        int oldSize = tableSize;
        vector<int> oldTable = table;

        tableSize *= 2;
        table.clear();
        table.resize(tableSize, EMPTY);
        currentSize = 0;

        for (int i = 0; i < oldSize; i++) {
            if (oldTable[i] != EMPTY && oldTable[i] != DELETED) {
                insert(oldTable[i]);
            }
        }
    }

public:
    DynamicHashTable(int size = 10) {
        tableSize = size;
        currentSize = 0;
        table.resize(size, EMPTY);
    }

    void insert(int key) {
        // Check and resize if needed
        if ((double)currentSize / tableSize > LOAD_FACTOR_THRESHOLD) {
            rehash();
        }

        int index = hashFunction(key);

        for (int i = 0; i < tableSize; i++) {
            int probeIndex = (index + i) % tableSize;

            if (table[probeIndex] == EMPTY || table[probeIndex] == DELETED) {
                table[probeIndex] = key;
                currentSize++;
                cout << "Inserted " << key << " at index " << probeIndex << endl;
                return;
            }
        }

        cout << "❌ Insert failed! Table full even after rehashing.\n";
    }

    bool search(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < tableSize; i++) {
            int probeIndex = (index + i) % tableSize;

            if (table[probeIndex] == EMPTY)
                return false;

            if (table[probeIndex] == key)
                return true;
        }
        return false;
    }

    void removeKey(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < tableSize; i++) {
            int probeIndex = (index + i) % tableSize;

            if (table[probeIndex] == EMPTY) {
                cout << "❌ Key " << key << " not found.\n";
                return;
            }

            if (table[probeIndex] == key) {
                table[probeIndex] = DELETED;
                currentSize--;
                cout << "Deleted " << key << " from index " << probeIndex << endl;
                return;
            }
        }
        cout << "❌ Key " << key << " not found.\n";
    }

    void display() {
        cout << "\n📌 Hash Table:\n";
        for (int i = 0; i < tableSize; i++) {
            cout << i << " : ";
            if (table[i] == EMPTY)
                cout << "EMPTY\n";
            else if (table[i] == DELETED)
                cout << "DELETED\n";
            else
                cout << table[i] << "\n";
        }
    }
};

int main() {
    DynamicHashTable ht(5);

    ht.insert(10);
    ht.insert(20);
    ht.insert(30);
    ht.insert(40);   // triggers rehash
    ht.insert(50);

    ht.display();

    cout << (ht.search(30) ? "Found 30\n" : "30 Not Found\n");

    ht.removeKey(30);
    ht.display();

    ht.insert(70);
    ht.insert(80);

    ht.display();

    return 0;
}
