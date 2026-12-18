class Solution {
public:
    vector<int> plusOne(vector<int>& a) {
        int n=a.size();

        int carry=0;
        if(a[n-1]==9){
            carry=1;
            a[n-1]=0;
        }
        else{
            a[n-1]+=1;
        }
        for(int i=n-2;i>=0;i--){
            a[i]+=carry;
            carry=a[i]/10;
            a[i]=a[i]%10;
            
        }
        vector<int> res;
        while(carry>0){
            res.push_back(carry%10);
            carry/=10;
        }
        for(int i=0;i<n;i++){res.push_back(a[i]);}
        return res;
        
    }
};