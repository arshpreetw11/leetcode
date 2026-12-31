class Solution {
public:
    string largestMerge(string word1, string word2) {
        int m=word1.size(),n=word2.size();
        string res="";
        int i=0,j=0;
        while(i<m && j<n){
            if(word1[i]>word2[j]) {
                res+=word1[i];
                i++;
            }else if(word2[j]>word1[i]){
                res+=word2[j];
                j++;
            }else{
                int x=i,y=j;
                while(x<m && y<n && word1[x]==word2[y]){
                    x++;
                    y++;
                }
                if(y==n || (x<m && word1[x]>word2[y])){
                    res+=word1[i++];
                }else{
                    res+=word2[j++];
                }
            }
        }
        while(i<m) res+=word1[i++];
        while(j<n) res+=word2[j++];
        return res;
    }
};