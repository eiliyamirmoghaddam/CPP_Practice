// #include <iostream>

// int main(){

//     std::cout << "Hello," << std::endl;
//     std::cout << "World!" << std::endl;

//     return 0;
// } 


// #include <iostream>

// int main(){

//     std::cout << "Hello," << std::endl;
//     std::cout << "World!" << std::endl;

// }

#include <iostream>

int main(){

    std::string phrase = "Avada Kedavra!";
    std::cout << phrase;

    // [1st version] std::cout << phrase << std::endl;
    // [2nd version] std::cout << phrase;
    // NOW WE WILL LEARN STRING FUNCTIONS...

    // std::cout << phrase.length(); // TELLS THE LENGTH OF THE STRING
    // std::cout << phrase.size(); // TELLS THE SIZE OF THE STRING
    // std::cout << phrase.empty(); // TELLS IF THE STRING IS EMPTY OR NOT
    // std::cout << phrase.at(0); // TELLS THE CHARACTER AT THE GIVEN INDEX
    // std::cout << phrase.find("Kedavra"); // TELLS THE INDEX OF THE
    // std::cout << phrase.substr(6, 8); // TELLS THE SUBSTRING FROM THE GIVEN INDEX AND LENGTH
    // std::cout << phrase.replace(6, 8, "Expelliarmus"); // REPLACES THE SUBSTRING FROM THE GIVEN INDEX AND LENGTH WITH THE NEW STRING
    // std::cout << phrase.insert(6, "Expelliarmus"); // INSERTS THE NEW STRING AT THE GIVEN INDEX
    // std::cout << phrase.erase(6, 8); // ERASES THE SUBSTRING FROM THE GIVEN INDEX AND LENGTH

    return 0;
}