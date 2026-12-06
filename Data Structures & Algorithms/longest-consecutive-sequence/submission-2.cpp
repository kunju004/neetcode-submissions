class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        priority_queue<int>pq;
        if(nums.size()==0)
        return 0;
        if(nums.size()==1)
        return 1;
        for(auto x:nums)
        {
            pq.push(x);
        }
        int ans=-1;
        while(!pq.empty())
        {
            int a=1;
            int curr=pq.top();
            pq.pop();
                
                while(!pq.empty())
                {
                    if(curr==pq.top())
                    pq.pop();

                    else if(curr==pq.top()+1)
                    {
                        a++;
                        curr=pq.top();
                        pq.pop();
                    }
                    else
                    break;
                }
                ans=max(a,ans);
                
        }
        return ans;
    }
};
