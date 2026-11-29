class CustomStack {
public:
    vector<int> a;
    int m = 0;
    CustomStack(int maxSize) {
        m = maxSize;
    }
    
    void push(int x) {
        if(m > a.size()) {
            a.push_back(x);
        }
    }
    
    int pop() {
        if(a.size() == 0) return -1;
        int l = a.back();
        a.pop_back();
        return l;
    }
    
    void increment(int k, int val) {
        if(k > a.size()) {
            for(int i = 0 ; i< a.size() ; i ++) {
                a[i] += val;
            }
        }

        else {
            for(int i = 0 ; i< k ; i ++) {
                a[i] += val;
            }
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */