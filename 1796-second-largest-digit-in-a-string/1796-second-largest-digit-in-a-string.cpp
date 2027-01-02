class Solution {
public:
    int secondHighest(string s) {
        int mx=-1,sec=-1;
        for(char c:s){
            if(isdigit(c)){
                int d=c-'0';
                if(d>mx){
                    sec=mx;
                    mx=d;
                }else if(d<mx && d>sec){
                    sec=d;
                }
            }
        }
        return sec;
    }
};