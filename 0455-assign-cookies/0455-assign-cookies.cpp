class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) { //TC: Sorting: O(n log n + m log m), Two pointers: O(n+m)  Overall: O(n log n + m log m), SC: depends on depends on sorting
        //Greedy appr: jr ekhad chota child chotya cookie ne satisfy hot asel tr tyavr motha cookie waste karaycha nai 
        sort(g.begin(), g.end());   //child
        sort(s.begin(), s.end());   //cookie
        int i=0, j=0;    //i->children, j->cookies 

        while(i < g.size() && j < s.size()){
            if(s[j] >= g[i]){
                i++;  //child happy
            }
            j++;  //i stays, just go to next cookie
        }
        return i;  //total satisfied child 
    }
};