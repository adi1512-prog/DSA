#include<iostream>
using namespace std;
class Hero{
    private:
    int health;
    public:
    Hero(int health){
        cout<<"this->"<<this<<endl;
        this->health=health;
    }


};
Hero ram(10);
int main(){
    cout<<&ram;
    return 0;
}
