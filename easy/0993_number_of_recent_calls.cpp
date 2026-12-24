//https://leetcode.com/problems/number-of-recent-calls/
class RecentCounter {
public:
    queue<int> nums;

    RecentCounter() {
        nums = {};
    }
    
    int ping(int t) {
        nums.push(t);
        while(nums.front()<t-3000){
            nums.pop();
        }
        return nums.size();     
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */