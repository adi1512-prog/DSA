#include<iostream>
using namespace std;
int main(){
    int arr[7];
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }
    int count=0;
    for(int i=0;i<7;i++){
        if(arr[i]==1){
            count++;
        }
    }
        if(count>3){
            cout<<"yes"<<endl;
        }
        else{
            cout<<"no"<<endl;
        }
    }



}
