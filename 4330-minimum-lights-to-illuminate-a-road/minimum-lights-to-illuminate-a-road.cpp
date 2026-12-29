class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        //apply range sum
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
               int l=max(0,i-lights[i]);
               int r=min(n-1,i+lights[i]);
               diff[l]+=1;
               if(r+1<n){
                diff[r+1]-=1;
               }
            }
        }
        int sum=0;
        int count=0;
        int ans=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum==0){
               count++;
            }else{
               ans+=(count+2)/3;
               count=0;
            }
        }
        ans+=(count+2)/3;
        return ans;

    }
};