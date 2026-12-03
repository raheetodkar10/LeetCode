class Solution {
public:
    bool check(vector<int>& curr, vector<int>& prev){
        //curr->bada dabba, prev->cota dabba
        if(prev[0] <= curr[0] && prev[1] <= curr[1] && prev[2] <= curr[2]){   //curr[0],prev[0]: for width,  curr[1],prev[1]: for length, curr[2],prev[2]: for height. Ethe apn ek box dusrya box vr asu shakto ka he check kartoy
            return true;
        }
        else{
            return false;
        }
    }

    int solveByTabulationSO(vector<vector<int>>& cuboids){  
        int n = cuboids.size();
        vector<int> currRow(n+1, 0); 
        vector<int> nextRow(n+1, 0); 

        for(int curr=n-1;curr>=0;curr--){   
            for(int prev=curr-1;prev>=-1;prev--){  
                int includeAns = 0;
                if(prev == -1 || check(cuboids[curr], cuboids[prev])){  
                    int heightToAdd = cuboids[curr][2];  //curr chya 2nd index vr height asnar 
                    includeAns = heightToAdd + nextRow[curr+1]; 
                }
                int excludeAns = 0 + nextRow[prev+1];  
                int finalAns = max(includeAns, excludeAns);
                currRow[prev+1] = finalAns;
            }
            //shift
            nextRow = currRow;
        }
        return nextRow[0]; 
    }

    int maxHeight(vector<vector<int>>& cuboids) {
        for(auto &cuboid: cuboids){  //without & copy bantey arr chi ani ti sort hotiy, aplyala actual arr sort karaychay so pass by ref
            sort(cuboid.begin(), cuboid.end());
        }
        sort(cuboids.begin(), cuboids.end());  //purn arr la sort
        int ans = solveByTabulationSO(cuboids);
        return ans;
    }
};
//ethe dp by binary search nai lau shakat cause binary search ne apn konta cube motha ahe he kasa kadnar