#include <iostream>
#include "surcharge.hpp"

Point::Point(){
   this->x = 0.0;
   this->y = 0.0;
}

Point::Point(double x, double y):x(x),y(y){}
double Point::getX() const{
    return x;
}

double Point::getY() const{
    return y;
}

std::ostream& operator<<(std::ostream& os, const Point& p){
    os << "Point: (" << p.x << "," << p.y << ")";
    return os;
}

std::istream& operator>>(std::istream& is, Point& p){
    std::cout<< "Abscisse: "; is >> p.x;
    std::cout<< "Ordonnee: "; is >> p.y;
    return is;
}

Point Point::operator+(const Point& p) const{
    return Point(x+p.x , y+p.y);
}

Point Point::operator-(const Point& p)const{
    return Point( x-p.x, y-p.y);
}


bool operator==(const Point& p1, const Point& p2){
    return (p1.x==p2.x && p1.y==p2.y);
}

Point& Point::operator=(const Point& p){
    this->x = p.x;
    this->y = p.y;
    return *this;
}














