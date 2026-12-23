class CustomStack {
public:
    int maxSize;
    vector<int> s;
    CustomStack(int maxSize) { this->maxSize = maxSize; }

    void push(int x) {
        if (s.size() < maxSize) {
            s.push_back(x);
        }
    }

    int pop() {
        if(s.size() <= 0){
            return -1;
        }
        int last = s[s.size()-1];
        s.pop_back();
        return last;
    }

    void increment(int k, int val) {
        int limit = min(k, (int)s.size());
        for (int i = 0; i < limit; i++) {
            s[i] += val;
        }
    }
};
