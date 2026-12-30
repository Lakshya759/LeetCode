class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        map<string,int> mp;
        for(auto it:arr){
            mp[it]++;
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(mp[arr[i]]==1){count++;}
            if(count==k){return arr[i];}
        }
        return "";
        
    }
};