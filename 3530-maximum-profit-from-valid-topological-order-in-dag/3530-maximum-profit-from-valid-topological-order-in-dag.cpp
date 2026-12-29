class Solution {
public:
    //Approach: Iterative Bitmask Push DP

    //Time Complexity = O(n * 2^n) =>
    /*
    * Outer loop iterates 2^n bitmask states.
    * Inner loop checks up to n candidate nodes in O(1) each via bitmask ops.
    */

    //Space Complexity = O(2^n) =>
    /*
    * dp array stores 2^n states (approx. 16 MB for n = 22).
    * need array takes O(n) space; output takes O(1).
    */

    
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        //Step 1 — Initialization
        //Build need[v] bitmask: set bit u for each directed edge u -> v
        vector<int> need(n, 0);

        for(auto& e : edges){
            need[e[1]] |= (1 << e[0]);
        }

        // dp[mask] = max profit for processing exact subset `mask`.
        // -1 marks invalid or unreachable subsets (violate topological order).
        int full = 1 << n;
        vector<int> dp(full, -1);
        dp[0] = 0; // Empty set has 0 profit.

        // Step 2 — Main Traversal:
        // Iterate masks in ascending order; adding a bit strictly increases mask,
        // so all prerequisite subsets are already finalized.
        for(int mask = 0; mask < full; mask++){
            if (dp[mask] == -1) continue;  // Skip invalid topological prefixes.

            // Step 3 — Compute Position & Check Candidates:
            // Next node gets 1-based position = (nodes already done) + 1.
            int pos = __builtin_popcount(mask) + 1; 
            //You can do manually also 
            // Manual popcount: copy mask to temp, repeatedly clear its lowest set bit via temp = temp AND (temp - 1), and count iterations. // Add 1 to that count to get the 1-based position of the next node.

            for(int v = 0; v < n; v++){
                // Allow v only if:
                // 1. v is not already processed: !(mask & (1 << v))
                // 2. all predecessors of v are processed: (mask & need[v]) == need[v]
                if (!(mask & (1 << v)) && (mask & need[v]) == need[v]) {
                    // Step 4 — Update DP State:
                    // Extend valid prefix with node v and keep max profit.
                    int newMask = mask | (1 << v);
                    dp[newMask] = max(dp[newMask], dp[mask] + score[v] * pos);             
                }   
            }
        }

        //// Step 5 — Return Final Answer:
        // Bitmask with all n bits set represents all nodes processed.
        return dp[full - 1];
    }
};