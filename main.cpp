#include<bits/stdc++.h>

int main(){
    double numb1,numb2;
    char op;
    std::cout<<"TWO NUMBER CALCULATOR"<<"\n";
    std::cout<<"enter your first number"<<"\n";
    std::cin>>numb1;
    while (std::cin.fail()){
        std::cout<<"enter an integer";
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cin>>numb1;
    }
    std::cout<<"enter your second number"<<"\n";
    std::cin>>numb2;
    while (std::cin.fail()){
        std::cout<<"enter an integer";
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cin>>numb2;
    }
    std::cout<<"enter your operation"<<"\n";
    std::cin>>op;
    while (op!='+' && op!='-' && op!='*' && op!='/' && op!='^'){
        std::cout<<"enter a mathematical operation";
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cin>>op;
    }
    switch(op){
        case '+':
            std::cout<<"Result:"<<"\t";
            std::cout<<numb1 + numb2;
            break;
        case '-':
            std::cout<<"Result:"<<"\t";
            std::cout<<numb1 - numb2;
            break;
        case '*':
            std::cout<<"Result:"<<"\t";
            std::cout<<numb1*numb2;
            break;
        case '/':
            if(numb2==0){
                std::cout<<"division by zero is not defined";
                break;
            }
            std::cout<<"Result:"<<"\t";
            std::cout<<numb1/numb2;
            break;
        case '^':
            std::cout<<"Result:"<<"\t";
            std::cout<<pow(numb1,numb2);
            break;
        default:
            std::cout<<"please enter an operation from the following list [+,-,*,/,^]";
    }
    
}