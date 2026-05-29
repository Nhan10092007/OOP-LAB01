#include<iostream>
#include<string>

int main(){
    std::cout<<"Chuong trinh nhap ten va nam sinh de tinh tuoi: \n";
    std::string name = "";
    std::cout<<"Moi nhap ten cua ban: ";
    std::getline(std::cin, name);
    int birthYear = 0;
    std::cout<<"Nhap nam sinh cua ban: ";
    std::cin>>birthYear;
    int curYear = 2026;
    int age = curYear - birthYear;
    std::cout<<"Xin chao "<<name<<" nam nay ban "<<age<<" tuoi";
    return 0;
}