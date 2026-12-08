class KthLargest {
    private:
    priority_queue<int,vector<int>,greater<int>>minheap;
    int K;

public:
    KthLargest(int k, vector<int>& nums) {
        K=k;
        int s=nums.size();
        for(int i=0;i<s;i++)
        {
            minheap.push(nums[i]);


            if(minheap.size()>K)
            {
                minheap.pop();
            }
        }
       

        
    }
    
    int add(int val) {
       
    minheap.push(val);

    if (minheap.size() > K) {
        minheap.pop();
    }

    return minheap.top();


        
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */