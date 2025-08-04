#include<iostream>
using namespace std;
int main()
{
    int m;
    cout<<"Enter Your Marks:";
    cin>>m;

    if(m>=90 && m<=100)
    {
        cout<<"Your Grade is A+"<<endl;
    }
    else if(m>=80 && m<90)
    {
        cout<<"Your Grade is A"<<endl;
    }
    else if(m>=70 && m<80)
    {
        cout<<"Your Grade is B+"<<endl;
    }
    else if(m>=60 && m<70)
    {
        cout<<"Your Grade is B"<<endl;
    }
    else if(m>=50 && m<60)
    {
        cout<<"Your Grade is C"<<endl;
    }
    else if(m>=40 && m<50)
    {
        cout<<"Your Grade is D"<<endl;
    }
    else if(m>=30 && m<40)
    {
        cout<<"Your Grade is E"<<endl;
    }
    else if (m>=0 && m<30){
        cout<<"Your Grade is F"<<endl;
    }
    else{
        cout<<"Enter valid marks";
    }
    return 0;
}
