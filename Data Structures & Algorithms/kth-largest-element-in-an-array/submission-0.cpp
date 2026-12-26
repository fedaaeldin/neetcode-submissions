class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq;

        for(const int &num : nums) {
            pq.push(num);
        }

        int answer;
        while(k--) {
            answer = pq.top();
            pq.pop();
        }

        return answer;
    }
};
