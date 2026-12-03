class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26,0);
        for (char task: tasks) {
            count[task-'A']++;
        }

        priority_queue<int> maxHeap;
        for (int cnt : count){
            if (cnt > 0) {
                maxHeap.push(cnt);
            }
        }

        int time = 0;
        queue<pair<int,int>> cdQ;
        while(!maxHeap.empty() || !cdQ.empty()){
            time++;


            if (maxHeap.empty()) {
                time = cdQ.front().second;
            }
            else {
                int cnt = maxHeap.top() - 1;
                maxHeap.pop();
                if (cnt > 0) {
                    cdQ.push({cnt, time + n});
                }
            }
            if (!cdQ.empty() && cdQ.front().second == time) {
                maxHeap.push(cdQ.front().first);
                cdQ.pop();
            }
        }
        return time;
    }
};



/*
hash
always take task that has highest occurence when can and fill queue with n tasks
fill with rest
if none available fill with idle
increment count
*/