class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int firstnode1=edges[0][0];
        int firstnode2=edges[0][1];

        int secondnode1=edges[1][0];
        int secondnode2=edges[1][1];

        if(firstnode1==secondnode1 || firstnode1==secondnode2){
            return firstnode1;
        }
        return firstnode2;
    }
};
