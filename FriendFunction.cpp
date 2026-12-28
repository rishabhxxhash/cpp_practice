#include<iostream>
using namespace std;
class complax{
    int a;
    int b;
    public:
//  ⇓ welow line means that not member function but-- 
//  ⇓sumcomplax function is  allow to do anythig with my pirvate variables (members)👍 
    friend complax sumcomplax(complax o1,complax o2);

    void setdata(int n1,int n2 ){
         a = n1;
         b = n2;

    }
    void printnumber(){

        cout<<"your number is "<<a<<" + "<<b<<"i "<<endl;
    }

} ;
//====⟫🧑‍🤝‍🧑 Friend functon <====
complax sumcomplax(complax o1, complax o2){
      complax o3;
      o3.setdata((o1.a + o2.a), (o1.b + o2.b));
      return o3;

}

int main (){
    complax c1,c2,sum;
    c1.setdata(2, 3);
    c1.printnumber();
    c2.setdata(3, 3);
    c2.printnumber();
    
//  ▶ c1.sumcomplax(c1,c2); <-- can't call like this. It is invalid🤣 ◀
    sum = sumcomplax (c1,c2); // 😊
    sum.printnumber();
    

    return 0;
}
