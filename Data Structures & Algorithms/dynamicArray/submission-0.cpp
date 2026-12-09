class DynamicArray {
    int* arr;
    int capacity;
    int filled;
public:

    DynamicArray(int capacity) {
        arr = new int[capacity]{};
        this->capacity = capacity;
        filled = 0;
    }

    int get(int i) {
        return i < capacity ? arr[i] : -1;
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if(filled == capacity) resize();
        arr[filled] = n;
        filled++;
    }

    int popback() {
        int temp = arr[--filled];
        return temp;
    }

    void resize() {
        capacity <<= 1;
        int* temp = new int[capacity];
        for(int i = 0; i < filled; i++) temp[i] = arr[i];
        arr = temp;
    }

    int getSize() {
        return filled;
    }

    int getCapacity() {
        return capacity;
    }
};
