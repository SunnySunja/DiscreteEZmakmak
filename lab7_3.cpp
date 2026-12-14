#include <iostream>
#include <cmath>

using namespace std;

double deg2rad(double x){
    double y ;
    y = (x*acos(-1.0))/180;
    return y;

}
double rad2deg(double z){
    double u ;
    u = (z*180)/(acos(-1.0));
    return u;
}
double findXComponent(double R1, double R2 , double t1, double t2){
    double p ;
    p = R1*cos(t1)+R2*cos(t2);
    return p ;
}
double findYComponent(double Y1, double Y2 , double k1, double k2){
    double c ;
    c = Y1*sin(k1)+Y2*sin(k2);
    return c ;
}
double pythagoras(double x,double y){
    double g;
    g = sqrt(pow(x,2)+pow(y,2));
    return g;
}
void showResult(double a , double b){
    cout <<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl;
    cout << "Length of the resultant vector = "<< a << endl;
    cout << "Direction of the resultant vector (deg) = "<< b<<endl ;
    cout <<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}
