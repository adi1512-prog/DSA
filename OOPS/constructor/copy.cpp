#include<iostream>
using namespace std;
class Hero{
    private:
    int age;
    char level;
    public:
    Hero(int age,char level){
        this->age=age;
        this->level=level;
    }
    void print(){
        cout<<"age is "<<this->age<<endl;
                cout<<"level is "<<this->level<<endl;

    }
};
int main(){
    Hero s(45,'A');

    s.print();
    Hero r(s);
    r.print();

}