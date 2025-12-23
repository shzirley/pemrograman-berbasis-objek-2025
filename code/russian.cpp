#include <stdio.h>
#include <vector>
#include <unordered_map>
using namespace std;

class PairFinder{
private:
    vector<int> answers;
public:
    PairFinder(int n){
        int x;

        for(int i = 0; i < n; i++){
            scanf("%d", &x);
            answers.push_back(x);
        }
    }

        pair<int, int> findPairWithSum(int target = 100){
        unordered_map<int, int> seen;

        for(int i=0; i<answers.size(); i++){
            int current = answers[i];
            int complement = target - current;

            if(seen.find(complement) != seen.end()){
                return {seen[complement] + 1, i+1};
            }
            seen[current] = i;
        }
        return{-1,-1};
    }
};

int main(){
    int n;
    scanf("%d", &n);

    PairFinder solver(n);
    pair<int, int> ans = solver.findPairWithSum();
    printf("%d\n%d\n", ans.first, ans.second);

    return 0;
}