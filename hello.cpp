#include <iostream>

int main(void){
    //Lambda function definition
    auto info = [](){
        std::cout << "Hello World! I am learning Lambda function \n" << std::endl;
    };
    
    //call the lambda function
    info();
    return 0;
}