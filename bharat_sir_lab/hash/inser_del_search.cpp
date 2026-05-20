//NAME:-RISHABH KUMAR
//REG NO:=2024UG1028
//ROLL NO:-28
#include <iostream>
#include <list>
#include <string>
using namespace std;

// Define hash table class
class HashTable {
private:
    static const int TABLE_SIZE = 10; // default table size
    list<pair<string, int>> table[TABLE_SIZE]; // array of lists (separate chaining)

    // Simple hash function
    int hashFunction(const string &key) { 
        int hash = 0;
        for (char ch : key)
            hash = (hash + ch) % TABLE_SIZE;
        return hash;
    }

public:
    // Insert key-value pair
    void insert(const string &key, int value) {
        int index = hashFunction(key);
        // Check if key already exists — if so, update
        for (auto &item : table[index]) {
            if (item.first == key) {
                item.second = value;
                return;
            }
        }
        // Otherwise, insert new pair
        table[index].emplace_back(key, value);
    }

    // Search for a value by key
    int search(const string &key) {
        int index = hashFunction(key);
        for (auto &item : table[index]) {
            if (item.first == key) {
                return item.second;
            }
        }
        // Return -1 if not found
        return -1;
    }

    // Delete a key-value pair
    bool remove(const string &key) {
        int index = hashFunction(key);
        for (auto it = table[index].begin(); it != table[index].end(); ++it) {
            if (it->first == key) {
                table[index].erase(it);
                return true;
            }
        }
        return false;
    }

    // Display the hash table
    void display() {
        for (int i = 0; i < TABLE_SIZE; ++i) {
            cout << "Bucket " << i << ": ";
            for (auto &item : table[i]) {
                cout << "(" << item.first << ": " << item.second << ") -> ";
            }
            cout << "NULL\n";
        }
    }
};


// Example usage
int main() {
    HashTable ht;

    ht.insert("apple", 10);
    ht.insert("banana", 20);
    ht.insert("grape", 30);
    ht.insert("orange", 40);

    cout << "Initial hash table:\n";
    ht.display();

    cout << "\nSearch 'banana': " << ht.search("banana") << endl;
    cout << "Delete 'banana': " << (ht.remove("banana") ? "Deleted" : "Not Found") << endl;
    cout << "Search 'banana' again: " << ht.search("banana") << endl;

    cout << "\nAfter deletion:\n";
    ht.display();

    return 0;
}
