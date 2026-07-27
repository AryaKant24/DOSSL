#include<iostream>
using namespace std;

int main()
{
    cout<<"<<--------------------------CALCULATOR------------------------>>"<<endl;

    int flag = 0;
    while(flag == 0)
    {
        int x, y;
        cout<<"Enter number 1: ";
        cin>>x;
        cout<<"Enter number 2: ";
        cin>>y;
        int choice;
        cout<<"Enter 1. Add \nEnter 2. Subtract \nEnter 3. Multiply \nEnter 4. Divide \nEnter 5. Exit \nYour choice: ";
        cin>>choice;
        
        switch(choice)
        {
            case 1:
            {
                cout<<x<<" + "<<y<<" = "<<x+y<<endl;
                break;
            }
            case 2:
            {
                cout<<x<<" - "<<y<<" = "<<x-y<<endl;
                break;
            }
            case 3:
            {
                cout<<x<<" X "<<y<<" = "<<x*y<<endl;
                break;
            }
            case 4:
            {
                cout<<x<<" / "<<y<<" = "<<x/y<<endl;
                cout<<x<<" / "<<y<<" = "<<x/y<<endl;
                break;
            }
            case 5:
            {
                cout<<"EXITING...."<<endl;
                flag = 1;
                break;
            }
            default:
            {
                cout<<"Invalid input! Please try again."<<endl;
                break;
            }

        }
    }
    return 0;
}