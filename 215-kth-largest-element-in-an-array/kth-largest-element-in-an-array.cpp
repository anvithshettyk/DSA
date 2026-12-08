class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minheap;
        int s=nums.size();
        for(int i=0;i<s;i++)
        {
          minheap.push(nums[i]);
          if(minheap.size()>k)
          {
            minheap.pop();
          }
        }
        return minheap.top();
        
    }
};