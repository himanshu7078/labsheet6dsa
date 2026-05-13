class TwoStacks {
    int *arr, top1, top2, size;
public:
    TwoStacks(int n) {
        size = n;
        arr = new int[n];
        top1 = -1;
        top2 = n;
    }

    void push1(int x) { arr[++top1] = x; }
    void push2(int x) { arr[--top2] = x; }
};