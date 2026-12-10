class Node{
    public:
    int value;
    Node *next = nullptr;
    Node(int x) {value = x;}
};

class MinHeap {
    Node* head, *current;
public:
    MinHeap() {
        head = nullptr;
    }

    void push(int val) {
        Node* node = new Node(val);
        if(!head) {
            head = node;
            return;
        }

        if(val < head->value) {
            node->next = head;
            head = node;
            return;
        }

        current = head;
        while(current->next && current->next->value < val) current = current->next;
        node->next = current->next;
        current->next = node;
    }

    int pop() {
        if(!head) return -1;
        int x = head->value;
        head = head->next;
        return x;
    }

    int top() {
        if(!head) return -1;
        return head->value;
    }

    void heapify(const vector<int>& arr) {
        head = nullptr;
        for(auto x: arr) {
            push(x);
        }
    }
};
