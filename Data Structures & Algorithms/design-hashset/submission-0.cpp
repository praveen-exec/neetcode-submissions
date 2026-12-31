
class MyHashSet {
public:
    int M;
    vector<list<int>> bucket;

    int getIndex(int key) {
        return key % M;
    }

    MyHashSet() {
        M = 1000001;
        bucket = vector<list<int>>(M);
    }

    void add(int key) {
        int idx = getIndex(key);

        auto it = find(bucket[idx].begin(),
                       bucket[idx].end(), key);

        if(it == bucket[idx].end())
            bucket[idx].push_back(key);
    }

    void remove(int key) {
        int idx = getIndex(key);

        auto it = find(bucket[idx].begin(),
                       bucket[idx].end(), key);

        if(it != bucket[idx].end())
            bucket[idx].erase(it);
    }

    bool contains(int key) {
        int idx = getIndex(key);

        auto it = find(bucket[idx].begin(),
                       bucket[idx].end(), key);

        return it != bucket[idx].end();
    }
};
