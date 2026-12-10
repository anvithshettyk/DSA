class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size() % groupSize != 0)
            return false;


        unordered_map<int,int>mp;
        for(int i=0;i<hand.size();i++)
        {
            mp[hand[i]]++;
        }

    priority_queue<int, vector<int>, greater<int>> minheap;

    
    
   for(auto x : mp)
    {
    minheap.push(x.first);
    }

    while(!minheap.empty())
{
    int first = minheap.top();

    for(int i = first; i < first + groupSize; i++)
    {

        if(mp[i] == 0)
    {
        return false;
    }

    mp[i]--;
    if(mp[i] == 0)
{
    if(i != minheap.top())
    {
        return false;
    }

    minheap.pop();
}
    }


       
    }
    return true;



        

  
       
    }
};