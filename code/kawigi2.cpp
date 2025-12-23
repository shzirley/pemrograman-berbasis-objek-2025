#include <iostream>
#include <string>
#include <cstring>
#include <iomanip>
#include <cstdio> 

#ifndef getchar_unlocked
#define getchar_unlocked getchar
#endif

class Solver {
private:
    const int PRIMES[5] = {2, 3, 5, 7, 11};
    const int M1_OUTPUT = 500;

    static int getNum() {
        int res = 0; char c; int b = 0;
        while (true){
            c = getchar_unlocked();
            if (c == EOF) return 0;
            if (c == '-') b = 1;
            if (c == ' ' || c == '\n' || c == '\r' || c == '\t') continue;
            else break;
        }
        if (c != '-') res = c - '0';
        while (true){
            c = getchar_unlocked();
            if (c >= '0' && c <= '9') res = 10 * res + c - '0';
            else break; 
        }
        return b ? -res : res;
    }

    static std::string getStringFast() {
        std::string s = "";
        char c;
        
        do {
            c = getchar_unlocked();
            if (c == EOF) return "";
        } while (c == ' ' || c == '\n' || c == '\r' || c == '\t');

        while (c != ' ' && c != '\n' && c != '\r' && c != '\t' && c != EOF) {
            s += c;
            c = getchar_unlocked();
        }
        return s;
    }

    void solveCase() {
        std::string s = getStringFast(); 
        if (s.empty()) return; 

        char buffer[8] = {0}; // Double biasanya 8 byte
        
        s.copy(buffer, s.length() < 8 ? s.length() : 8);

        double final_m0_as_double;

        memcpy(&final_m0_as_double, buffer, sizeof(double)); 

        long double initial_m0 = final_m0_as_double;
        int m1 = M1_OUTPUT;
        
        for (int i = 1; i <= m1; ++i){
            initial_m0 *= PRIMES[i % 5];
        }
        
        std::cout << std::fixed << std::setprecision(1) << initial_m0 << " " << m1 << '\n';
    }

public:
    static void runProgram() {
        std::ios_base::sync_with_stdio(false);
        std::cin.tie(NULL);

        int t = getNum(); 
        Solver solverInstance;

        while (t--) {
            solverInstance.solveCase();
        }
    }
};

int main() {
    Solver::runProgram();
    return 0;
}