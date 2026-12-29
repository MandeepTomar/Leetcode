class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        //implement the diff array technique
        vector<int>diff(n,0);
        for(auto &query:shifts){
            int start=query[0];
            int end=query[1];
            int x;
            if(query[2]==0){
                x=-1;
            }else{
                x=1;
            }
            diff[start]+=x;
            if(end+1<n){
                diff[end+1]-=x;
            }
        }
        vector<int>sum(n,0);
        sum[0]=diff[0];
        for(int i=1;i<n;i++){
            sum[i]=diff[i]+sum[i-1];
            
        }
        for(int i=0;i<n;i++){
            cout<<sum[i]<<" ";
        }


        diff[0]=diff[0]%26;
        if(diff[0]<0){
            diff[0]+=26;
        }
        for(int i=1;i<n;i++){
           diff[i]=diff[i]+diff[i-1]; 
           //to wrap around
           diff[i]=diff[i]%26;
           //'a'-1 leads to z
           if(diff[i]<0){
            diff[i]+=26;
           }
        }
        for(int i=0;i<n;i++){
            cout<<diff[i]<<" ";
        }

        for(int i=0;i<n;i++){
            int value=(s[i]-'a'+diff[i])%26;
            s[i]=value+'a';
        }
        return s;

    }
};