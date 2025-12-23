#include <cstdio>
#include <vector>
#include <algorithm>

using namespace std;

typedef struct T_jobs{
    int t1, t2;
} jobs;

bool Cmp(jobs a, jobs b){
    return (min(a.t1, b.t2) < min(a.t2, b.t1));
}

int n, tmp1[350], tmp2[350], packing, res;

int main(){
    vector<jobs> vc_jobs;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)scanf("%d", &tmp1[i]);
    for (int i = 0; i < n; i++)scanf("%d", &tmp2[i]);

    for (int i = 0; i < n; i++){
        jobs tmp;
        tmp.t1 = tmp1[i];
        tmp.t2 = tmp2[i];
        vc_jobs.push_back(tmp);
    }

    sort(vc_jobs.begin(), vc_jobs.end(), Cmp);

    packing = 0;
    res = 0;

    for (int i = 0; i < n; i++){
        packing += vc_jobs[i].t1;
        if (res < packing) res = packing;
        res += vc_jobs[i].t2;
    }

    printf("%d\n", res);

    return 0;
}