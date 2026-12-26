#include <iostream>
using namespace std;
class student {
    protected :
    int roll_no;
    public: 
    void set_number(int a){
        roll_no=a;
    }
    void print_number(){
        cout<<"Your roll number is "<<roll_no<<endl;
        }
    };

    class test : virtual public student{

    protected:
    float math, physics;   
    public:
    void set_marks(float m1, float m2){
        math = m1;
        physics = m2;

    }
    void print_marks(void){
        cout<<"your result is here:"<<endl
        << "Maths: "<<math<<endl
        <<"physics: "<<physics<<endl;

    }
    };

    class sports: virtual public student{
protected:
float score;
public:
void set_score(float sc){
    score = sc;
}
void print_score (void){
    cout<<"you PT score is "<<score<<endl;
}
    };

    class result : public test , public sports{

        private:
         float totel;
        public:
        void display(void){
            totel = math + physics+ score;
            print_number();
            print_marks();
            print_score();
            cout<<"your total score is: "<<totel<<endl;
        }
    };

int main (){

    result h;
    h.set_number(456);
h.set_marks(75.4l,77.8);
h.set_score(8);
h.display();


    return 0;
}