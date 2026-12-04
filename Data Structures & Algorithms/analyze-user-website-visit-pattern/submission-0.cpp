class Solution {
public:
    vector<string> mostVisitedPattern(vector<string>& username, vector<int>& timestamp, vector<string>& website) {

        const int n = username.size();

        vector<int> idx(n);
        iota(idx.begin(), idx.end(),0);
        sort(idx.begin(),idx.end(), [&](int a, int b) { return timestamp[a]<timestamp[b];});

        unordered_map<string, vector<string>> visits;
        for(int i: idx) visits[username[i]].push_back(website[i]);
    
        map<vector<string>,int> score;
        for(const auto& [user,sites]: visits){
            set<vector<string>> seen;
            const int m = sites.size();
            for(int i = 0; i<m; ++i){
                for(int j = i+1; j<m; ++j){
                    for(int k = j+1; k<m; ++k){
                        seen.insert({sites[i], sites[j], sites[k]});
                    }
                }
            }
        
            for(const auto& p: seen) ++score[p];
        }

        vector<string> best;
        int bestScore = 0;
        for( const auto& [p, sc]: score){
            if(sc>bestScore){ bestScore = sc; best = p;}
        }

        return best;

    }
};