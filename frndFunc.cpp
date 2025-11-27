#include <iostream>
using namespace std;

class Student2 ;
class Student1 {
    private:
        int a;
    public:
        Student1(int a){
            this->a=a;
        }

        friend void Compar(Student1, Student2);

};

class Student2 {
    private:
        int b;
    public:
        Student2(int b){
            this->b = b;
        }

        friend void Compar(Student1, Student2);
        
};

void Compar(Student1 x, Student2 y){
    (x.a>=y.b)?(cout<<"x greater or equal") : (cout<<"x lesser than y");
}

int main() {
    
    Student1 s1(10);
    Student2 s2(20);

    Compar(s1,s2);

    return 0;
}