#include<iostream>
using namespace std;
class hero{
    public:
    int health;
    string name;
};
int main(){
    hero h1;
    h1.health=40;
    h1.name="Aditya";
    cout<<h1.name<<" "<<h1.health;
}