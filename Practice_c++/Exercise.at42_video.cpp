#include <iostream>
#include <cmath>
using namespace std;

class calculator{
    public:
        int result;
        int choose(int , int , int);
        
        int add(int, int);
        int sub(int, int);
        int mul(int, int);
        int div(int, int);

        void show(){
            cout << "Your answer is = "<< result << endl;
        }
};
int calculator :: choose(int a,int b,int c){
    
    switch(a) {
        case 1: {
            result = add(b, c);
            break;
        }
        case 2: {
            result = sub(b, c);
            break;
        }
        case 3:{
            result = mul(b, c);
            break;
        }
        case 4:{
            result = div(b, c);
            break;
        }
    }
    return 0;
}

int calculator :: add(int a , int b){
    return a + b;

}
int calculator :: sub(int a , int b){
    return a - b;
}
int calculator :: mul(int a , int b){
    return a * b;
}
int calculator :: div(int a , int b){
    return a / b;
}


class Sci_calcuator{
    public:
        double result1;
        double choose1(int ,double , double);
        
        double squareRoot(double);
        double Power(double ,double);
        double Sine(double);
        double Cosine(double);

        void show1(){
            cout << "Your answer is = "<< result1 << endl;
        }
};
double Sci_calcuator :: choose1(int a,double b,double c = 0){
    
    switch(a) {
        case 1: {
            result1 = squareRoot(b);
            break;
        }
        case 2: {
            result1 = Power(b,c);
            break;
        }
        case 3:{
            result1 = Sine(b);
            break;
        }
        case 4:{
            result1 = Cosine(b);
            break;
        }
    }
    return 0;
}

double Sci_calcuator :: squareRoot(double a ){
    return sqrt(a);

}
double Sci_calcuator :: Power(double a,double b ){
    return pow(a , b);
}
double Sci_calcuator :: Sine(double a ){
    return sin(a);
}
double Sci_calcuator :: Cosine(double a ){
    return cos(a);
}

class Hybrid_calculator : public calculator, public Sci_calcuator{
    public :
    Hybrid_calculator(){
        int m;
        cout << "\n---> What You want to use <--- " << endl;
        cout << "\n1. For simple calculator" << endl;
        cout << "2. For Scintific Calculator" << endl;
        cin >> m;

        if(m==1)
        {
            cout << "------------WELCOME TO SIMPLE CALCULATOR------------" << endl;

            int a, b, c;
            cout << "1. for addition" << endl;
            cout << "2. for subtract" << endl;
            cout << "3. for multiply" << endl;
            cout << "4. for division" << endl;
            cin >> a;
            cout << "Also choose two values " << endl;
            cin >> b>> c;

            calculator c1;
            c1.choose(a,b,c);
            c1.show();
        }
        else{
            cout << "------------WELCOME TO SCINTIFIC CALCULATOR------------" << endl;

            int x, y ,z;
            cout << "1. for squareRoot" << endl;
            cout << "2. for Power" << endl;
            cout << "3. for Sine" << endl;
            cout << "4. for Cosine" << endl;
            cin >> x;
            cout << "Also choose a values " << endl;
            cin >> y >> z;

            Sci_calcuator c2;
            c2.choose1(x,y,z);
            c2.show1();
        }
    }

};

int main(){

    Hybrid_calculator h1;
    
}