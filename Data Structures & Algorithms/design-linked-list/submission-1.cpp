class MyLinkedList {
    struct ListNode {
        int val;
        ListNode* next;
        ListNode* prev;
        ListNode(int v = 0) : val(v), next(nullptr), prev(nullptr) {}
    };
    ListNode* head;
    ListNode* tail;
    int size;
public:
    MyLinkedList() {
        head = new ListNode();
        tail = new ListNode();
        head->next = tail;
        tail->prev = head;
        size = 0;
    }
    
    int get(int index) {
        if (index < 0 || index >= size) return -1;
        ListNode* cur;
        if (index < size / 2) {
            cur = head->next;
            for (int i = 0; i < index; i++) cur = cur->next;
        } else {
            cur = tail->prev;
            for (int i = 0; i < size - 1 - index; i++) cur = cur->prev;
        }
        return cur->val;
    }

    ListNode* getNode(int index) {          
        ListNode* cur;
        if (index < size / 2) {
            cur = head->next;
            for (int i = 0; i < index; i++) cur = cur->next;
        } else {
            cur = tail->prev;
            for (int i = 0; i < size - 1 - index; i++) cur = cur->prev;
        }
        return cur;
    }
    
    void addAtHead(int val) {
        addAtIndex(0, val);
    }
    
    void addAtTail(int val) {
        addAtIndex(size, val);
    }
    
    void addAtIndex(int index, int val) {
        if (index > size) return;
        if (index < 0) index = 0;
        ListNode* prev = (index == 0) ? head : getNode(index - 1);
        ListNode* nxt  = prev->next;

        ListNode* node = new ListNode(val);
        node->prev = prev;
        node->next = nxt;
        prev->next = node;
        nxt->prev  = node;
        size++;
    }
    
    void deleteAtIndex(int index) {
        if (index < 0 || index >= size) return;
        ListNode* prev = (index == 0) ? head : getNode(index - 1);
        ListNode* cur  = prev->next;
        ListNode* nxt  = cur->next;

        prev->next = nxt;
        nxt->prev  = prev;
        delete cur;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */