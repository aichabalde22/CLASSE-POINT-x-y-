#pragma once
#include <string>
#include <ostream>
#include <istream>


class Point {
private:
    double x;
    double y;
public:
    Point() ;
    Point(double x, double y);
    ~Point() = default;
    double getX() const;
    double getY() const;
    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, Point& p);
    Point operator+(const Point& p) const;
    Point operator-(const Point& p) const;
    friend bool operator==(const Point& p1, const Point& p2);
    Point& operator=(const Point& p);
};
