#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cout<<"Enter the string: ";
    getline(cin,s);


    string x;
    cout<<"Enter analgam from string: ";
    getline(cin,x);

    int k = x.length();

    map<char, int> mp;

    for (int i = 0; i < x.length(); i++) {
        mp[x[i]]++;
    }


    int i=0,j=0;
    int count=0;
    //int count_map_link = k;

    while(j<s.length()){
        if(mp.find(s[j])!=mp.end()){
            mp[s[j]]--;
        }

        if(j-i+1<k){
            j++;
        }

        else if(j-i+1==k){
            bool analgam = true;

            for(int i=0;i<k;i++){
                if(mp[x[i]] != 0){
                    analgam = false;
                    break;
                }
            }

            if(analgam){
                count++;
            }

            if(mp.find(s[i]) != mp.end()){
                mp[s[i]]++;
            }

            i++;
            j++;

        }
    }

}