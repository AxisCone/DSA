#include<iostream>
using namespace std;

void birthday(int n){

    if(n==0){
        cout<<"Happy Birthday"<<endl;
        return;
    }
    cout<<n<<" "<<"days left for birthday"<<endl;


    return birthday(n-1);

}

int main(){
    int n;
    cout<<"Enter number of days for birthday: ";
    cin>>n;

    birthday(n);

}