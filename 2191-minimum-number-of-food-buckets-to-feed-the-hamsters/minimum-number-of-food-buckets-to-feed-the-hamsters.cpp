class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        if(n==1 ){
            if(s[0]=='H'){return -1;}
            else{
                return 0;
            }
        }
        if((s[0]=='H' && s[1]=='H') || (s[n-1]=='H' && s[n-2]=='H')){
            return -1;
        }
        for(int i=0;i<n-3;i++){
            if(s[i]=='H' && s[i+1]=='H' && s[i+2]=='H'){
                return -1;
            }
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='.' || s[i]=='1'){
                continue;
            }
            if(i>0 && s[i-1]=='1'){
                continue;
            }
            if(i<n-1 && s[i+1]=='1'){
                continue;
            }
            if(i<n-1 && s[i+1]=='.'){
                s[i+1]='1';
            }
            else{
                s[i-1]='1';
            }
            count++;

        }
        return count;




        // int res=0;
        // int count=0;
        // for(int i=0;i<n;i++){
        //     if(s[i]=='H'){
        //         count++;
        //     }
        //     else if(i<n-1 && (s[i]=='.' && s[i+1]=='.')){
        //         if(count>0){
        //             res+=max(((count+1)/2),1);
        //         }
        //         count=0;
        //     }
        // }
        // if(count>0){
        //     res+=max(((count+1)/2),1);
        // }
        
        // return res;
        
    }
};