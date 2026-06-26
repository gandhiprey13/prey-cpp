#include<iostream>
#include<string>

using namespace std;

class Laptop
{
    private:
    string name;
    int price;
    int processor;

    public:
   Laptop(string n , int p , int pr)
    {
        name = n;
        price = p;
       processor = pr;
    }

 void printname()
   {
    cout<<"Asus vivobook:"<<endl;
   }
 void printprice()
    {
        cout<<"laptop price is 50,000."<<endl;
        this->price = price;
    }

 void printprocessor()
    {
        cout<<"laptop processor is i3."<<endl;
    }   

    void display()
    {
        cout<<name<<" "<<price<<" "<<processor;
    }
};
int main()
{
    int choice;
    do
    {
        cout<<"1.for laptop name.";
        cout<<"2.for laptop price.";
        cout<<"3.for laptop processor.";
        cout<<"0.for exit.";
        cout<<"Enter your choice:"<<endl;
        cin>>choice;
    }while(choice!=0);
    return 0;
}