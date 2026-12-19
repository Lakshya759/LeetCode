class Solution {
public:
    double dfs(map<string,vector<pair<string,double>>>& mp,string node,double wt,set<string>& st , string tgt){
        if(node==tgt){
            return wt;
        }
        st.insert(node);
        double res;
        for(auto it:mp[node]){
            if(st.find(it.first)==st.end()){
                res=dfs(mp,it.first,it.second,st,tgt);
                if(res!=-1){
                    return res*wt;
                }
            }
        }
        return -1;
    }
    vector<double> calcEquation(vector<vector<string>>& eqn, vector<double>& val, vector<vector<string>>& q) {

        map<string,vector<pair<string,double>>> mp;
        for(int i=0; i<eqn.size();i++){
            mp[eqn[i][0]].push_back({eqn[i][1],val[i]});
            double temp=1/val[i];
            mp[eqn[i][1]].push_back({eqn[i][0],temp});
        }
        vector<double> res;

        set<string> st;
        for(int i=0; i<q.size();i++){
            if(mp.find(q[i][0])==mp.end()){res.push_back(-1);continue;}
            double fir=dfs(mp,q[i][0],1,st,q[i][1]);
            res.push_back(fir);
            st.clear();
            
        }
        return res;
    }
};