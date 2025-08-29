#include <iostream>
#include<string>
using namespace std;

int main() {
  string str1,str2;
  cout <<"enter string1 ";
  cin>> str1;
   cout <<"enter string2 ";
  cin>>str2;
  
 int result =str1.compare(str2);

  if(result==0)
  {
    cout <<"The strings are equal";
  }
  else
  {
    cout <<"The strings are  not equal";
  }

  

  
  return 0;
}
