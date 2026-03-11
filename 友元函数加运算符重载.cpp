  #include<iostream>
 using namespace std;
 
 class Complex{
 	private:
 		double real;
 		double image;
 	public:
 	
		 Complex(double r=0,double i=0):real(r),image(i){
		
		 }
		 
		 //运算符类内声明
		 Complex operator+(Complex &c2);
	    Complex operator+(int &i);
		 friend Complex operator+(int &,Complex &);
		 void display();
 };
     Complex Complex::operator+(Complex &c2){
    
    	return Complex(real+c2.real,image+c2.image);
    	
	}
	
	Complex Complex::operator+(int &i){
		return Complex(real+i,image);
	}
	  void Complex::display(){
  	cout<<"("<<real<<","<<image<<"i)"<<endl;
  }
    Complex operator+(int &i,Complex &c2){
    
    	return Complex(i+c2.real,c2.image);
    	
	}
	 int main(){
 	Complex c1(3,4),c2(5,-10),c3;
 	int i=5;
 	c3=c1+c2;
 	cout<<"c1+c2=";
 	c3.display();
 	c3=i+c1;
 	cout<<"i+c1=";
 	c3.display();
 	c3=c1+i;
 	cout<<"c1+i=";
 	c3.display();
 	
 	return 0;
 } 
