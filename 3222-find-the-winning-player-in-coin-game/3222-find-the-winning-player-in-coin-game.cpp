class Solution {
public:
    string winningPlayer(int x, int y) {
        int turn=0;
        while(true){
            if(x-1>=0 && y-4>=0){
                turn++;
                x-=1;
                y-=4;
            }else{
                if(turn%2) return "Alice";
                else return "Bob";
            }
        }
        return "";
    }
};