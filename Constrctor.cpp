#include<iostream>
using namespace std;
/*
Constructor : it is special member function which automatically when object
is created
name same as class
no return type
1.default (no parameter)
2.parameter constructor
3. copy constrauctor(clone object)

destructor destry the constructor
object created 
constructor called
object destroyed
constructor destroyed
*/
class Volume_of_Box{
    public:
        double height,width,depth;
        Volume_of_Box(){
             cout<<"In default constructor"<<endl;
             height=1;
             width=2;
             depth=3;
        }
        ~Volume_of_Box(){
            cout<<"Destructor called"<<endl;
        }
           
        Volume_of_Box(double h,double w,double d){
            cout<<"In parameter constrcutor"<<endl;
            height=h;
            width=w;
            depth=d;
        }
        Volume_of_Box(Volume_of_Box &vb){
            cout<<"In copy constructor"<<endl;
            height=vb.height;
            width=vb.width;
            depth=vb.depth;
        }

        void box(){
            double vob=height*width*depth;
            cout<<"volume of box is "<<vob<<endl;
        }
};  
int main(){
    Volume_of_Box v1;
    v1.box();
    Volume_of_Box pc(10,20,30);
    pc.box();
    Volume_of_Box cc(pc);
    cc.box();

    return 0;
}

