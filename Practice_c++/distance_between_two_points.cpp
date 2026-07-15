#include <iostream>
#include <math.h>
using namespace std;

class Point{
    int x, y;
    friend Point calc(Point o1, Point o2);

public:

        void setNumber(int n1, int n2){
            x = n1;
            y = n2;
        }
        void displayPoint()
        {
            cout << "The pont is (" << x << "," << y <<")"<< endl;
        }
        int distance(){
            int c = sqrt((x * x) + (y * y));
            cout <<"The distance between the two point is = " << c;
            return c;
        }
};

Point calc(Point o1 , Point o2){

    Point o3;
    o3.setNumber((o2.x - o1.x), (o2.y - o1.y));

    return o3;
}


int main(){
    Point p ,q , sum;

    p.setNumber(1, 0);
    p.displayPoint();

    q.setNumber(70, 0);
    q.displayPoint();

    sum = calc(p, q);
    sum.distance();

    return 0;
}