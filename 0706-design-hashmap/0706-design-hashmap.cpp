#include <vector>
#include <list>
using namespace std;

class MyHashMap {
private:
    static const int SIZE = 1009; // Prime size to reduce collisions
    vector<list<pair<int, int>>> table;

    int hash(int key) {
        return key % SIZE;
    }

public:
    MyHashMap() : table(SIZE) {}

    void put(int key, int value) {
        int idx = hash(key);
        for (auto& p : table[idx]) {
            if (p.first == key) {
                p.second = value; // Update existing key
                return;
            }
        }
        table[idx].push_back({key, value}); // Insert new key
    }

    int get(int key) {
        int idx = hash(key);
        for (const auto& p : table[idx]) {
            if (p.first == key) return p.second;
        }
        return -1;
    }

    void remove(int key) {
        int idx = hash(key);
        auto& bucket = table[idx];
        for (auto it = bucket.begin(); it != bucket.end(); ++it) {
            if (it->first == key) {
                bucket.erase(it);
                return;
            }
        }
    }
};


/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */