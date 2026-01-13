#include <iostream>
#include"surcharge.hpp"


int main(){
    Point a (2.5 , 3.2);
    Point b;
    Point c(1.4 , 5.1);
    Point m = a + c;
    Point z(6,7);
    Point p1(5.5 , 1.2);
    Point p2(5.0 , 1.2);
    Point p3;
    std::cout<< p3 <<std::endl;
    std::cout<< "Les coordonnee du point z sont: "<< "(" << z.getX() << "," << z.getY() << ")"<<std::endl;
    std::cout<< "Coordonnees point a: "<< a << std::endl;
    std::cout<<"Donnez les coordonnes du point b"<<std::endl;
    std::cin>> b;
    std::cout<<"On obtient: b= ( "<<b.getX()<<","<<b.getY()<<")"<<std::endl;

    std::cout<< "Somme a+c: " <<m <<std::endl;
    if (p1==p2){
    std::cout<< "Point 1 et Point 2 sont egaux" <<std::endl;
    }else{
       std::cout<< "Point 1 et Point 2 ne sont pas egaux" <<std::endl;
    }
    std::cout<< "Coordonnes p3 apres(p3=p1): "<< (p3=p1) <<std::endl;







}
