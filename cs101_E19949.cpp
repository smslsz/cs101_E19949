#include <iostream>
#include <sstream>
#include <string>

using namespace std;
int main(){
    string line;
    getline(cin, line);
    int tt = stoi(line);
    int count = 0;
    while (tt--) {
        string s;
        getline(cin, s);
        istringstream iss(s);
        bool status = false;
        string word;
        while (iss >> word) {
            if (word.substr(0, 3) == "###" && word.substr(word.size() - 3) == "###" ) {
                if (status == false) { count++; status = true; }
            }
            else {
                status = false;
            }
        }
    }
    cout << count << endl;
    return 0;
}


