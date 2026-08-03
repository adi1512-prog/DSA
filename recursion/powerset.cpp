#include<iostream>
#include<vector>
using namespace std;
string solve(vector<string> str,vector<string>output,int index,vector<vector<string>>& ans){
    if(index>=str.size()){
        ans.push_back(output);
        return;



    }
    solve(str,output,index+1,ans);
    string element=str[index];
    output.push_back(element);
    solve(str,output,index+1,ans);
    



}
int main(){
    string str="abes";
    vector<vector<string>>ans;
    vector<string>output;
    solve(str,output,0,ans);
cout<<ans;



}