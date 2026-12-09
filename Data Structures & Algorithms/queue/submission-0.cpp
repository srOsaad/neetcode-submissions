class Node {
    public:
    int value;
    Node *next = nullptr, *prv = nullptr;
    Node(int x) {
        value = x;
    }
};

class Deque {
    Node *head, *tail;
public:
    Deque() {
        head = nullptr;
        tail = nullptr;
    }

    bool isEmpty() {
        return !head;
    }

    void append(int value) {
        Node* node = new Node(value);
        if(!tail) {
            head = node;
            tail = node;
            return;
        }

        node->prv = tail;
        tail->next = node;
        tail = tail->next;
    }

    void appendleft(int value) {
        Node* node = new Node(value);
        if(!head) {
            head = node;
            tail = node;
            return;
        }

        node->next = head;
        head->prv = node;
        head = node;
    }

    int pop() {
        if(!tail) return -1;
        Node *temp = tail;
        int ans = temp->value;
        if(!tail->prv) {
            tail = nullptr;
            head = nullptr;
        }
        else {
            tail = tail->prv;
            temp->prv = nullptr;
            tail->next = nullptr;
        }

        delete temp;
        return ans;
    }

    int popleft() {
        if(!head) return -1;
        Node *temp = head;
        int ans = temp->value;

        if(!head->next) {
            head = nullptr;
            tail = nullptr;
        }
        else {
            head = head->next;
            temp->next = nullptr;
            head->prv = nullptr;
        }

        delete temp;
        return ans;
    }
};
