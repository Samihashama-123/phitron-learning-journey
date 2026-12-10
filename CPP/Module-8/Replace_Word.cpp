#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        string s,x;
        cin >> s >> x;
        for(int i=0; i<s.size(); i++){
            int flag =0;
            for(int j=0; j<x.size(); j++){
                if(s.size() >= x.size()){
                    if(s[i+j]!= x[j]){
                        flag = 1;
                        break;
                    }
                }
            }
           if(flag == 0){
           cout << "#";
           i = i+x.size()-1;
        }else{
            cout << s[i];
        }
         
        }
                   cout << endl;

    }

    return 0;
}
