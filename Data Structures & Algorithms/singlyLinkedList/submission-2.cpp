class LinkedListNode {
    public:
    int value;
    LinkedListNode* next = nullptr;
    LinkedListNode(int x) {
        value = x;
    }
};

class LinkedList {
    LinkedListNode *head = nullptr, *current = nullptr, *tail = nullptr;
    int size = 0;
    void show_list() {
        if(head) {
            current = head;
            while(current) {
                cout<<current->value<<" ";
                current = current->next;
            }
        }
        else cout<<"NO!\n";
    }
public:
    LinkedList() {
    }

    int get(int index) {
        if(index<0 || index >= size) return -1;
        if(index == size-1) return tail->value;
        current = head;
        while(index--) current = current->next;
        return current->value;
    }

    void insertHead(int val) {
        size++;
        LinkedListNode *node = new LinkedListNode(val);
        if(head == nullptr) {
            head = node;
            tail = node;
            return;
        }
        node->next = head;
        head = node;
    }
    
    void insertTail(int val) {
        size++;
        LinkedListNode *node = new LinkedListNode(val);
        if(head == nullptr) {
            head = node;
            tail = node;
            return;
        }
        tail->next = node;
        tail = node;
    }

    bool remove(int index) {
        if(index<0 || index >= size) return false;
        size--;
        if(index == 0) {//edge case 1 (first value)
            head = head->next;
            if(head == nullptr) tail = nullptr; //edge case 2 (if only 1 value)
            return true;
        }

        bool is_tail = index == size;
        current = head;
        while(--index) current = current->next;
        LinkedListNode *temp = current->next;
        if(is_tail) {
            current->next = nullptr;
            tail = current;
        }
        else current->next = current->next->next;
        delete temp;
        return true;
    }

    vector<int> getValues() {
        cout<<size<<" ";
        if(size == 0) return {};
        current = head;
        vector<int> ans;
        while(current) {
            ans.push_back(current->value);
            current = current->next;
        }
        return ans;
    }
};
