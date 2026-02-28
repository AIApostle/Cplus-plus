#include <iostream>

namespace first{
    int x = 1;
}
namespace second{
    int x = 2;
}

// functions = block of resusable code
void happy(std::string name,int age){
    std::cout << name << " is happy today";
    std::cout << name << "is " << age << " years old";
}

//return keyword
double square(double length){
    double area = length * length;
    std::cout << area;
    return area;
}
// for strings 
std::string Fullname(std::string firstname,std::string lastname){
    //std::string firstname;
    //std::string lastname;
    //std::cout << "enter first name";
    //std::getline(std::cin,firstname);
    //std::cout << "enter last name";
    //std::getline(std::cin,lastname);
    std::string full = firstname + lastname;
    return full;

}

int main() {

// Namespace : this helps in preventing naming conflicts in     
//             large projects by allowing similar or same names 
//              as long as their namespace are different

    //using namespace first; // this is used if you are not using the scope resolution operator
    //std::cout << second::x; // the second :: is the scope resolution operator

    //type conversion
    //double x = (int) 3.14; // explicit type conversion
    //std::cout << x;

    // Accepting user input
    std::string name;
    int age;
    std::cout << "what is your name... " ;
    //std::cin >> name; // for getting user input without space
    std::getline(std::cin,name);

    std::cout << "hello " << name;
    std::cout << "\nhow old are you...";
    std::cin >> age;

    // conditional statements(if/else)

    //if(age >= 18){
        //std::cout << "welcome to hello c++ site";
    //}
    //else if(age < 18){
      //  std::cout << "you are still a child, can't enter";
  //  }
    //else{
    //    std::cout << "can't compare your age";
        
  //  }

    
  //swtch and cases

   // switch(age){
        //case 18:
           // std::cout << "You are a youth";
         //   break;
        //case 16:
        //    std::cout << "you are a teenager";
        //    break;
       // case 10:
         //   std::cout << "you are a child";
        //    break;
      //  case 2:
          //  std::cout << "you are stil a baby";
        //    break;
       // case 30:
        //    std::cout << "you are a full grown man ";
         //   break;
       // default:
        //    std::cout << "we don't know how old you are";
     //   }

     // ternary operator =  replacement for if/else statement - condition ? expression1 : expression2
       // age >= 18 ? std::cout << "You are a youth" : std::cout << "you are a minor";




    // logical operator (and = &&, or = ||, not = !)
    // && = check if two conditions are true
    // || = checks if one of two conditions are true
    // ! = reverses the logical state of its operands from either true to false and from false to true
    // write code on that 



    // while loop
    std::string help;
    while(help.empty()){
        std::cout << "Enter Your Name: ";
        std::getline(std::cin, help);
    }
    std::cout << "hello " << name;

    //do while loop 
    int number;
    do{
        std::cout << "enter a positive number ";
        std::cin >> number;
    }while(number < 0);

    // for loops
    for(int i = 1; i <= 5; i++){
        std::cout << i << "This is  february \n";
    }
    happy(name,age);

    double length = 5.0;
    double area = square(length);
    std::cout << "answer: " << area;
    square(length);
    std::string first = "Saviour";
    std::string last = "Acha";
    std::string fullname = Fullname(first,last);
    std::cout << fullname;

    return 0;
}

/* multi linw comment in c++*/




