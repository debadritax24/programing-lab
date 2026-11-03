#include <iostream>
using namespace std;    
class complex{
private:
    double real,imag;
public:
    complex(){
    real=10.0;
    imag=real;
}
complex(double r,double i){
    real=r;
    imag=i;0
    
}   
complex operator+(complex c){
    complex res;
    res.real=real+c.real;
    res.imag=imag+c.imag;
    return res;
}
complex operator*(complex c){
    complex res;
    res.real=(real*c.real)-(imag*c.imag);
    res.imag=(real*c.imag)+(imag*c.real);
    return res;
}
complex operator*(double s){
    complex temp;
    temp.real=real*s;
    temp.imag=imag*s;
    return temp;    
}
void display(){
    cout<<real<<"+i"<<imag<<endl;
    cout<<endl;
}
};
int main(){
    complex c1,c2(3,2);
    c2.display();
    complex c3=c1+c2;
    cout<<"After addition: ";   
    c3.display();
    complex c4=c1*c2;
    complex c5=c2*10;
    cout<<"After multiplication: ";
    c4.display();
    c5.display();
    return 0;
}
