class MyHashSet {
private:
    static const int SIZE = 769; // Prime number reduces hash collisions
    vector<list<int>> buckets;

    int hash(int key) {
        return key % SIZE;
    }

public:
    MyHashSet() : buckets(SIZE) {}

    void add(int key) {
        int idx = hash(key);
        auto& chain = buckets[idx];
        // Avoid duplicates
        if (find(chain.begin(), chain.end(), key) == chain.end()) {
            chain.push_back(key);
        }
    }

    void remove(int key) {
        int idx = hash(key);
        auto& chain = buckets[idx];
        chain.remove(key);
    }

    bool contains(int key) {
        int idx = hash(key);
        auto& chain = buckets[idx];
        return find(chain.begin(), chain.end(), key) != chain.end();
    }
};


/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */