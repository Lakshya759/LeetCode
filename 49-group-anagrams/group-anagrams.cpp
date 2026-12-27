class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<pair<string,int>> p;
        vector<vector<string>> v(n);
        for(int i=0; i<n; i++){
            string x=strs[i];
            sort(x.begin(),x.end());
            p.push_back({x,i});
        }
        sort(p.begin(),p.end());
        int count=0;
        for(int i=0; i<n-1;i++){
            if(p[i].first!=p[i+1].first){
                v[count].push_back(strs[p[i].second]);
                count++;
            }
            else{
                v[count].push_back(strs[p[i].second]);
            }
        }
        v[count].push_back(strs[p[n-1].second]);
        vector<vector<string>> res;
        for(auto it:v){
            if(it.size()!=0){
                 res.push_back(it);
            }
            
        }
        return res;
        
    }
};