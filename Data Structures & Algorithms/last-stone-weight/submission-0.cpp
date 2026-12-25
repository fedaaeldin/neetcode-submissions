class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;

        for(int stone : stones) {
            pq.push(stone);
        }

        while(! pq.empty()) {
            int top1 = pq.top();
            pq.pop();

            if(pq.empty()) {
                return top1;
            }

            int top2 = pq.top();
            pq.pop();

            if(top1 == top2) {
                if(pq.empty()) {return 0;}
                continue;
            } else if(top1 < top2) {
                pq.push(top2 - top1);
            } else {
                pq.push(top1 - top2);
            }
        }

        return 0;
    }
};
