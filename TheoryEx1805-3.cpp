#include<iostream>
bool isLeapYear(int year){
    return (year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0));
}
int getDay(int month, int year){
    switch (month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        return 31;
    case 4:
    case 6:
    case 9:
    case 11:
        return 30;
    case 2:
        if(isLeapYear(year)){
            return 29;
        }
        return 28;
    default:
        std::cout<<"Invalid date\n";
        return 0;
    }
}
bool isValid(int day, int month, int year){
    if(year <= 0){
        return false;
    }
    if(month <= 0 || month > 12){
        return false;
    }
    if(day <=0 || day > getDay(month, year)){
        return false;
    }
    return true;
}

int main(){
    std::cout<<"Chuong trinh nhap ngay thang nam de in ra ngay tiep theo:\n";

    int day = 0;
    std::cout<<"Moi ban nhap ngay: ";
    std::cin>>day;

    int month = 0;
    std::cout<<"Moi ban nhap thang: ";
    std::cin>>month;

    int year = 0;
    std::cout<<"Moi ban nhap nam: ";
    std::cin>>year;

    if(isValid(day, month, year)){
        std::cout<<"Valid Date\n";
        int next_day = day + 1;
        int next_month = month;
        int next_year = year;
        if(next_day > getDay(month, year)){
            next_day = 1;
            ++next_month;
            if(next_month > 12){
                next_month = 1;
                ++next_year;                
            }
        }
        std::cout<<"The next day is: "<<next_day<<"/"<<next_month<<"/"<<next_year<<"\n";
    }
    else{
        std::cout<<"Invalid Date\n";
    }
    return 0;
}