#include<iostream>

using namespace std;

class shape
{
    private:
    string color;
    float area;

    public:
        void setcolor(string col)
        {
           color = col;
        }
        string getcolor()
        {
            return color;
        }

        void setArea(float ar)
        {
            area = ar;
        }
        float getArea()
        {
            return area;
        }

        void display()
        {
            cout<<"Area of rectangle:"<<area<<endl;
            cout<<"color of rectangle:"<<color<<endl;
            cout<<"Area  of circle:"<<area<<endl;
            cout<<"color of circle:"<<color<<endl;
        }
};

class circle:public shape
{
    private:
    float radius;

    public:
       void radius (float rad)
        {
            radius = rad;
        }
        float radius()
        {
            return radius;
        }

        void calculatearea()
        {
            radius = 3.14*radius*radius;
        }
};

class rectangle:public shape
{
    private:
    float length;
    float breadth;

    public:
        void length(float len)
        {
            length = len;
        }
        float length()
        {
            return length;
        }

        void breadth(float bre)
        {
            breadth = bre;
        }
        float breadth()
        {
            return breadth;
        }

        void calculatearea()
        {
            length = breadth*length;
        }
};


int main()
{

    return 0;
}