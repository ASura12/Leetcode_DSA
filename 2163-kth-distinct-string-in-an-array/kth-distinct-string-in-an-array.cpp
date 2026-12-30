class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string x:arr){
            mp[x]++;
        }
        int cnt=0;
        for(string x : arr){
            if(mp[x]==1){
                cnt+=1;
            }
            if(cnt == k){
                return x;
            }
        }
        return "";
        // string ans="";
        // for(int i = 0;i<an.size();i++){
        //     if(i+1==k){
        //         ans = an[i];
        //     }
        // }
        // return ans;
    }
};