class Solution {
public:
    unordered_map<int, int> parent;
    unordered_map<int, int> size;
    int find(int i){
        if(!parent.count(i)){
            parent[i]=i;
            size[i]=1;
            return i;
        }
        if(i==parent[i])    return i;

        return parent[i]=find(parent[i]);
    }

    void Union(int x, int y, vector<int>& parent, vector<int>& rank){

        int parent_x=find(x);
        int parent_y=find(y);

        if(parent_x == parent_y)    return;

        if(rank[parent_x]> rank[parent_y]){
            parent[parent_y]=parent_x;
        }else if(rank[parent_x]< rank[parent_y]){
            parent[parent_x]=parent_y;
        }else{
            parent[parent_x]=parent_y;
            rank[parent_y]++;
        }
    }
    int minOperations(vector<int>& nums) {
        int n=nums.size();

        int i=0; int j=n-1;

        int count=0;
        while(i < j){
            int a=find(nums[i]);
            int b=find(nums[j]);
            
            if(a != b){
                count++;
                if(size[a]<size[b]){
                    swap(a, b);
                }
                parent[b]=a;
                size[a]+=size[b];
            }
            i++; j--;
        }
        return count;
    }
};