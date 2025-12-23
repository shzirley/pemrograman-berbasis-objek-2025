#include <bits/stdc++.h>
using namespace std;

class TeamQueue{
private:
    unordered_map<int, int> memberTeam;         // studentID -> teamID
    queue<int> teamLine;                        // urutan tim di queue
    unordered_map<int, queue<int>> linePerTeam; // tiap tim -> queue studentID
    unordered_map<int, bool> teamInQueue;       // apakah tim sedang di queue

public:
    TeamQueue(const vector<vector<int>>& allTeams){
        for (int team = 0; team < allTeams.size(); team++){
            for (int student : allTeams[team]){
                memberTeam[student] = team;
            }
        }
    }

    void joinQueue(int studentID){
        int teamID = memberTeam[studentID];
        if (!teamInQueue[teamID]){
            teamLine.push(teamID);
            teamInQueue[teamID] = true;
        }
        linePerTeam[teamID].push(studentID);
    }

    int leaveQueue(){
        int teamID = teamLine.front();
        int studentID = linePerTeam[teamID].front();
        linePerTeam[teamID].pop();

        if (linePerTeam[teamID].empty()){
            teamLine.pop();
            teamInQueue[teamID] = false;
        }

        return studentID;
    }

    bool isEmpty(){
        return teamLine.empty();
    }
};

int main(){
    int t;
    scanf("%d", &t);

    vector<vector<int>> teamMembers(t);

    for (int i = 0; i < t; i++){
        int n;
        scanf("%d", &n);
        teamMembers[i].resize(n);
        for (int j = 0; j < n; j++){
            scanf("%d", &teamMembers[i][j]);
        }
    }

    TeamQueue cq(teamMembers);

    char command[20];
    while (scanf("%s", command) != EOF){
        if (strcmp(command, "ENQUEUE") == 0){
            int x;
            scanf("%d", &x);
            cq.joinQueue(x);
        } else if (strcmp(command, "DEQUEUE") == 0){
            printf("%d\n", cq.leaveQueue());
        }
    }

    return 0;
}
