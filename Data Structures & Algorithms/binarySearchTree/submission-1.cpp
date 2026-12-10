class Node {
    public:
    int key;
    int value;
    Node *left = nullptr, *right = nullptr;
    Node(int key, int value) {
        this->key = key;
        this->value = value;
    }
};

class TreeMap {
    Node *head = nullptr, *current = nullptr;
    vector<int> ans;
    void push_node(Node *head, Node *node) {
        if(head->key == node->key) {
            head->value = node->value;
            return;
        }

        if(head->key > node->key) {
            if(head->left) push_node(head->left, node);
            else head->left = node;
        }
        else {
            if(head->right) push_node(head->right, node);
            else head->right = node;
        }
    }

    int find_value(int key, Node *_head) {
        if(!_head) return -1;
        if(_head->key == key) return _head->value;
        else if(_head->key > key) return find_value(key, _head->left);
        else return find_value(key, _head->right);
    }

    void inorder(Node *head) {
        if(!head) return;
        inorder(head->left);
        ans.push_back(head->key);
        inorder(head->right);
    }

    Node* remove_node(Node *head, int key) {
        if(!head) return nullptr;
        if(key < head->key) head->left = remove_node(head->left, key);
        else if(key > head->key) head->right = remove_node(head->right, key);
        else {
            Node *temp;
            if(!head->left) temp = head->right;
            else if(!head->right) temp = head->left;
            else {
                Node *right_lowest = head->right;
                while(right_lowest->left) right_lowest = right_lowest->left;
                head->key = right_lowest->key;
                head->value = right_lowest->value;
                head->right = remove_node(head->right, right_lowest->key);
                return head;
            }

            delete head;
            return temp;
        }

        return head;
    }

public:
    TreeMap() {
        head = nullptr;
    }

    void insert(int key, int val) {
        Node *node = new Node(key, val);

        if(!head) head = node;
        else push_node(head, node);

    }

    int get(int key) {
        return find_value(key, head);
    }

    int getMin() {
        if(!head) return -1;
        current = head;
        while(current->left) current = current->left;
        return current->value;
    }

    int getMax() {
        if(!head) return -1;
        current = head;
        while(current->right) current = current->right;
        return current->value;
    }

    void remove(int key) {
        head = remove_node(head, key); 
    }

    std::vector<int> getInorderKeys() {
        ans.clear();
        inorder(head);
        return ans;
    }
};
