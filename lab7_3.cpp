#include <iostream>
#include <cmath>

using namespace std;

double deg2rad(double a1){
    a1=a1*M_PI/180;
    return a1;
}
double rad2deg(double ang){
    ang = ang*180/M_PI;
    return ang;
}
double findXComponent(double l1,double l2 ,double a1,double a2){
    double xl1,xl2;
    xl1 = l1*cos(a1);
    xl2 = l2*cos(a2);
    double xlt = xl1+xl2;
    return xlt;
}
double findYComponent(double l1,double l2 ,double a1,double a2){
    double yl1,yl2;
    yl1 = l1*sin(a1);
    yl2 = l2*sin(a2);
    double ylt = yl1+yl2;
    return ylt;
}
double pythagoras(double xcomp,double ycomp){
    double c;
    c=sqrt(pow(xcomp,2)+pow(ycomp,2));
    return c;
}
double showResult(double len,double dir){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout << "Length of the resultant vector = " << len << endl;
    cout << "Direction of the resultant vector (deg) = " << dir <<endl;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
    return 0;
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