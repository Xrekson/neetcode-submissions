class BrowserHistory {
public:
    string page;
    BrowserHistory* curr;
    BrowserHistory* next;
    BrowserHistory* prev;
    BrowserHistory(string homepage) {
        this->page = homepage;
        this->curr = this; 
        this->next = nullptr; this->prev = nullptr;
    }
    
    void visit(string url) {
        BrowserHistory* x = new BrowserHistory(url);
        x->prev = this->curr;
        this->curr->next = x;
        this->curr = x;

    }
    
    string back(int steps) {
        BrowserHistory* x = this->curr;
        while(steps > 0 && x->prev != nullptr){
            x = x->prev;
            steps--;
        }
        this->curr = x;
        return x->page;
    }
    
    string forward(int steps) {
        BrowserHistory* x = this->curr;
        while(steps > 0 && x->next != nullptr){
            x = x->next;
            steps--;
        }
        this->curr = x;
        return x->page;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */