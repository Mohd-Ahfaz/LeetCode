class Solution {
public:
    long long minCost(vector<int>& b1, vector<int>& b2) {
        int n = b1.size();
        unordered_map<int,int> c1, c2;
        int min_val = b1[0];
        for(int i = 0; i < n; i++){
            c1[b1[i]]++;
            c2[b2[i]]++;
            min_val = min({min_val, b1[i], b2[i]});
        }
        vector<int> to_swap;
        for(auto it : c1){
            int cost = it.first;
            int occ1 = it.second;
            int occ2 = c2[it.first];
            int diff = abs(occ1 - occ2);
            if(diff % 2 == 1) return -1;
            diff = diff / 2;
            while(diff--) to_swap.push_back(cost);
            c1[cost] = 0;
            c2[cost] = 0;
        }
        for(auto it : c2){
            int cost = it.first;
            int occ1 = c1[it.first];
            int occ2 = it.second;
            int diff = abs(occ1 - occ2);
            if(diff % 2 == 1) return -1;
            diff = diff / 2;
            while(diff--) to_swap.push_back(cost);
            c1[cost] = 0;
            c2[cost] = 0;
        }
        sort(to_swap.begin(), to_swap.end());
         long long result = 0;
        for(int j = 0; j < to_swap.size()/2; j++){
            result += min(2ll*min_val, 1ll*to_swap[j]);
        }
        return result;
    }
};