class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.length();
        int count=0;//bucket count

        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='B'){ //hamster is fed
                    continue;//move to next iteration
                }
                
                //not fed
                else if(i+1<n && hamsters[i+1]=='.'){//place bucket and checking on RHS if empty or not
                    hamsters[i+1]='B';
                    count++;
                }
                //if right side unavailable, check for left side and place bucket
                else if(i>0 && hamsters[i-1]=='.'){
                    hamsters[i-1]='B';
                    count++;
                }
                //neither side is available
                else{
                    return -1;
                }
            }
        }
        return count;
    }
};