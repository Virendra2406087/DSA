class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int> pq;

        for(char ch : s) {
            if(ch >= '0' && ch <= '9') {
                pq.push(ch - '0');
            }
        }

        int first = -1;

        while(!pq.empty()) {
            int x = pq.top();
            pq.pop();

            if(x != first) {
                if(first != -1) {
                    return x;
                }
                first = x;
            }
        }

        return -1;
    }
};