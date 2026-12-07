class Solution {
public:
    int minimumBuckets(string hamsters) {
        int b=0;
        int h=hamsters.size();
        for(int i=0;i<h;i++){
            if(hamsters[i]=='H'){
             if(i+1<h&&hamsters[i+1]=='.'){
             b++;
             i+=2;
             }
            else if(i-1>=0&&hamsters[i-1]== '.'){
                b++;
            }
            else{
                return -1;
            }
        }
        }
        return b;
    }
};