class LinkedPair {
    public:
    int key;
    int value;
    LinkedPair *next = nullptr;
    LinkedPair(int key, int value) {
        this->key = key;
        this->value = value;
    }
    LinkedPair();
};

class HashTable {
    int size;
    int filled;
    LinkedPair** arr = nullptr;// = new LinkedPair*[size]();

    int calculate_index(int x, int _size = -1) {
        return x % (_size == -1 ? size : _size);
    }

    void push(LinkedPair* head, int key, int value) { //only for non null head
        LinkedPair* current = head, *last;
        while(current) {
            if(current->key == key) {
                current->value = value;
                return;
            }
            last = current;
            current = current->next;
        }
        last->next = new LinkedPair(key, value);
    }

public:
    HashTable(int capacity) {
        filled = 0;
        size = capacity;
        arr = new LinkedPair*[size]();
        resize();
    }

    void insert(int key, int value) {
        int index = calculate_index(key);

        if(arr[index]) {
            push(arr[index], key, value);
        }
        else {
            arr[index] = new LinkedPair(key, value);
            filled++;
        }
        if(filled >= size >> 1) resize();
    }

    int get(int key) {
        int index = calculate_index(key);
        LinkedPair* current = arr[index];
        if(!current) return -1;

        while(current) {
            if(current->key == key) return current->value;
            current = current->next;
        }

        return -1;
    }

    bool remove(int key) {
        int index = calculate_index(key);
        LinkedPair* current = arr[index];
        if(!current) return false;
        
        if(current->key == key) {
            
            arr[index] = current->next;
            delete current;
            filled--;
            return true;
        }
        while(current->next) {
            if(current->next->key == key) {
                LinkedPair* temp = current->next;
                current->next = current->next->next;
                cout<<temp->key<<" "<<temp->value<<'\n';
                delete temp;
                filled--;
                return true;
            }
            current = current->next;
        }

        return false;
    }

    int getSize() const {
        return filled;
    }

    int getCapacity() const {
        return size;
    }

    void resize(int _size = -1) {
        if(filled < size >> 1) return;

        if(_size == -1) _size  = size *2;
        LinkedPair** temp = new LinkedPair*[_size]();

        int _filled = 0;
        for(int i = 0; i < size; i++) {
            LinkedPair* current = arr[i];
            while(current) {
                int index = calculate_index(current->key, _size);
                
                if(!temp[index]) {
                    temp[index] = new LinkedPair(current->key, current->value);
                    _filled++;
                }
                else {
                    push(temp[index], current->key, current->value);
                }
                current = current->next;
            }
        }

        delete[] arr;
        arr = temp;

        size = _size;
        filled = _filled;
        resize();
    }
};
