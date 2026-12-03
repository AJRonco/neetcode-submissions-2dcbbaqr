class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char,int> count;

        for (char task: tasks) {
            count[task]++;
        }

        priority_queue<int> maxHeap;

        for (auto& [task, frequency] : count) {
            maxHeap.push(frequency);
        }

        queue<pair<int, int>> cdQ;

        int time = 0;

        while(!maxHeap.empty() || ! cdQ.empty()){

            if (!cdQ.empty() && cdQ.front().second <= time){
                maxHeap.push(cdQ.front().first);
                cdQ.pop();
            }
        
            if (!maxHeap.empty()){
                int remaining = maxHeap.top()-1;
                maxHeap.pop();
            
            if (remaining > 0){
                cdQ.push({remaining, time + n + 1});
            }
    }
    time++;

    }
    return time;
    }
    
};
