class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n=nums.size();
        vector<int>diff(n,0);
        for(auto &query:queries){
            int start=query[0];
            int end=query[1];
            int x=1;
            diff[start]-=x;
            if(end+1<n){
                diff[end+1]+=x;
            }

        }
        for(int i=1;i<n;i++){
            diff[i]=diff[i]+diff[i-1];
        }
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                nums[i]+=diff[i];
            }
        }
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                return false;
            }
        }
        return true;
    }
};