class BrowserHistory {
public:
    stack<string> history;
    stack<string> front;

    BrowserHistory(string homepage) {
        history.push(homepage);
    }
    
    void visit(string url) {
        history.push(url);
        while (!front.empty()) front.pop();
    }
    
    string back(int steps) {
        while (steps > 0 && history.size() > 1) {
            front.push(history.top());
            history.pop();
            steps--;
        }
        return history.top();
    }
    
    string forward(int steps) {
        while (steps > 0 && !front.empty()) {
            history.push(front.top());
            front.pop();
            steps--;
        }
        return history.top();
    }
};