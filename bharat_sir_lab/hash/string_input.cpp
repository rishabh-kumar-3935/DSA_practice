//NAME:-RISHABH KUMAR
//REG NO:=2024UG1028
//ROLL NO:-28
/*
Design a hash function that takes a string as input and returns a hash value.The hash function should be able to handle string of varying length and should minimize collisions?

*/
#include <iostream>
#include <string>
using namespace std;

unsigned long long hashFunction(const string &key) {
    const int p = 31;
    const int m = 1e9 + 9;
    unsigned long long hashValue = 0;
    unsigned long long p_pow = 1;
    for (char ch : key) {
        hashValue = (hashValue + (ch - 'a' + 1) * p_pow) % m;
        p_pow = (p_pow * p) % m;
    }
    return hashValue;
}

int main() {
    string keys[] = {"apple", "banana", "grape", "orange", "apples", "grapefruit"};
    for (string k : keys)
        cout << "Key: " << k << " -> Hash: " << hashFunction(k) << endl;
    return 0;
}
