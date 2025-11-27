#include <iostream>
#include <string>
using namespace std;

class School {
    private:
        string name;
        int code;
        string affiliation;
    
    public:
        School(string n, int c, string a) {
            name = n;
            code = c;
            affiliation = a;
        }

        void show(){
            cout<<name<<" "<<code<< " "<<affiliation<<endl;
        }

};

int main() {
    School navodaya("navodaya", 1234, "cbse");
    School ssrvm("ssrvm", 1354, "gseb");

    School Anand[5];
    for(int i=0;i<5;i++){
        int c;
        string n,a;
        cin>>n;
        cin>>c;
        cin>>a;
        Anand[i](n,c,a);
    }
    for(int i=0;i<5;i++){
        Anand[i].show();
    }

    return 0;
}
