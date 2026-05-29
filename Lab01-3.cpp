// #include<iostream>
// #include<string>
// #include<stdexcept>
// #include<expected>
// #include<print>
// #include<cctype>
// bool isValidInt(const std::string &var){
//     if(var.empty() || var[0] == '0'){
//         return false;
//     }
//     for (const char& d : var){
//         if(!std::isdigit(d)){
//             return false;
//         }
//     }
//     return true;
// }
// std::expected<double, std::string> transMoney(const int& VietNamDong, const int& exchangeRate){
//     if(exchangeRate == 0){
//         return std::unexpected("Can't change to USD");
//     }
//     return (double)VietNamDong/exchangeRate;
// }
// std::string formatVND(const int &amount) {
//     std::string s = std::to_string(amount);
//     int insertPosition = s.length() - 3;
//     while (insertPosition > 0) {
//         s.insert(insertPosition, ".");
//         insertPosition -= 3;
//     }
//     return s;
// }
// int main(){
//     std::println("Currency Display Program:");
//     std::string userInputMoney = "";
//     int VietNamDong = 0;
//     while(true){
//         std::print("Enter an integer money in the range of [1000000, 10000000]: ");
//         std::getline(std::cin, userInputMoney);
//         if(userInputMoney.empty()){
//             std::println("Error: Empty input for money.");
//             continue;
//         }
        
//         if(!isValidInt(userInputMoney)){
//             std::println("Error: Invalid Integer.");
//             continue;
//         }
        
//         try{
//             VietNamDong = stoi(userInputMoney);
//         }
//         catch(const std::out_of_range &e){
//             std::println("Error: Input value out of range.");
//             continue;
//         }
        
//         if(VietNamDong < 1000000 || VietNamDong > 10000000){
//             std::println("Error: Value out of range.");
//             continue;
//         }
//         std::println("You have input successfully.");
//         break;
//     }
    
//     int exchangeRate = 0;
//     std::string userInputRate = "";
//     while(true){
//         std::print("Enter an exchange rate for 1 USD: ");
//         std::getline(std::cin, userInputRate);
//         if(userInputRate.empty()){
//             std::println("Error: Empty input for exchange rate.");
//             continue;
//         }
        
//         if(!isValidInt(userInputRate)){
//             std::println("Error: Invalid Integer.");
//             continue;
//         }
        
//         try{
//             exchangeRate = stoi(userInputRate);
//         }
//         catch(const std::out_of_range &e){
//             std::println("Error: Input value out of range.");
//             continue;
//         }
        
//         auto result = transMoney(VietNamDong, exchangeRate);
//         if(result){
//             std::println("{} d = ${:.2f}", formatVND(VietNamDong), result.value());
//         }
//         else{
//             std::println("{}", result.error());
//             continue;
//         }
//         break;
//     }
//     return 0;
// }