class Solution {
public:
    int maxDiff(int num) {
        string n=to_string(num);
        char v1=n[0];
        string mn=n,mx=n;
        if(v1!='1'){
            for(int i=0;i<mn.size();i++){
                if(mn[i]==v1)
                    mn[i]='1';
            }
        }else{
            for(int i=1;i<n.size();i++){
                if(n[i]!='0' && n[i]!='1'){
                    v1=n[i];
                    break;
                }
            }
            for(int i=1;i<mn.size();i++){
                if(mn[i]==v1 && v1!='1')
                    mn[i]='0';
            }
        }

        char v2='9';
        for(char c:n){
            if(c!='9'){
                v2=c;
                break;
            }
        }
        for(int i=0;i<mx.size();i++){
            if(mx[i]==v2)
                mx[i]='9';
        }
        int m=stoi(mn),M=stoi(mx);
        return M-m;
    }
};