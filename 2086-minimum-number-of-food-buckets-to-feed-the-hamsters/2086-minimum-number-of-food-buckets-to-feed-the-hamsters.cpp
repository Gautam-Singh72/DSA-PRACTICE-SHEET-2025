class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        if(n==1) return hamsters[0]=='H' ? -1 : 0;

        if(hamsters[0]=='H' && hamsters[1]=='H')    return -1;
        if(hamsters[n-1]=='H' && hamsters[n-2]=='H')    return -1;
        for(int i=1; i<n-1; i++){
            if(hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H'){
                return -1;
            }
        }
        int count=0;
        for(int i=0; i<n; i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='F')  continue;
                else{
                    if(i+1<n && hamsters[i+1]=='.'){
                        hamsters[i+1]='F';
                    }
                    count++;
                }
            }
        }

        return count;
    }
};