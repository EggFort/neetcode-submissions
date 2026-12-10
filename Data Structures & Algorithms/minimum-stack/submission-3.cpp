class MinStack {
public:
    static const size_t size = 30000;
    MinStack() {
        stack = new int[size];
        min = new int[size];
    }
    
    void push(int val) {
        ++idx;
        stack[idx] = val;
        if(min[min_idx]>=val||min_idx==0)
        {
            ++min_idx;
            min[min_idx] = val;
        }
    }
    
    void pop() {
        if(stack[idx]==min[min_idx])
            --min_idx;
        --idx;
    }
    
    int top() {
        return stack[idx];
    }
    
    int getMin() {
        return min[min_idx];
    }
    private:
        size_t idx = -1;
        int* min = nullptr;
        int* stack = nullptr;
        size_t min_idx = 0;
};
