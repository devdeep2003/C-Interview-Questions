 #include<bits/stdc++.h>
 using namespace std;

 int main()
 {
    string s;
    cin>>s;
    string str="";

    for(int i=0;i<s.size();i++)
    {
        if(isdigit(s[i])){
            int count = s[i]-'0';
            str += string(count,s[i+1]);
            i++;
        }
        else{
            str+=s[i];
        }
    }
    cout<<str;
 }