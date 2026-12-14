class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> countTasks;
        for(char& task : tasks){
            countTasks[task]++;
        }
        priority_queue<pair<int, char>> pq;
        for(auto p : countTasks){
            pq.emplace(p.second, p.first);
        }

        int ans = 0;
        vector<pair<int, char>> temp;
        while(!pq.empty()){
            for(int i = 0; i < n + 1; i++){

                if (pq.empty()) {
                    if (temp.empty())
                        break;

                    ans++;
                    continue;
                }
                auto ptask = pq.top();
                ptask.first--;
                countTasks[ptask.second]--;
                ans++;
                if(countTasks[ptask.second] == 0){
                    countTasks.erase(ptask.second);
                }
                else{
                   temp.push_back(ptask);
                }
                pq.pop();
            }
            while(!temp.empty()){
                pq.push(temp.back());
                temp.pop_back();
            }            
        }

        return ans;
    }
};
