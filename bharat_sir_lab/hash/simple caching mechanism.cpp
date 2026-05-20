//NAME:-RISHABH KUMAR
//REG NO:=2024UG1028
//ROLL NO:-28
/*
Hash Table Applications*: Use a hash table to implement a simple caching mechanism. The cache should store the results of expensive function calls and return the cached result if the same inputs are encountered again.*/
#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

class Cache {
private:
    unordered_map<string, int> table;
public:
    bool exists(const string &key) {
        return table.find(key) != table.end();
    }

    void store(const string &key, int value) {
        table[key] = value;
    }

    int get(const string &key) {
        return table[key];
    }
};

int expensiveFunction(int n) {
    int result = 0;
    for (int i = 0; i < 1000000; i++)
        result = (result + n * n + i) % 10000007;
    return result;
}

int main() {
    Cache cache;
    string key;
    int n;
    while (true) {
        cout << "Enter number (-1 to exit): ";
        cin >> n;
        if (n == -1) break;
        key = to_string(n);
        if (cache.exists(key)) {
            cout << "Cached result: " << cache.get(key) << endl;
        } else {
            int result = expensiveFunction(n);
            cache.store(key, result);
            cout << "Computed and stored: " << result << endl;
        }
    }
    return 0;
}
