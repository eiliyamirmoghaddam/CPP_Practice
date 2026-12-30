//First Try: Easy Mode

#include <iostream>
#include <string>
#include <algorithm>

int main(){

    std::string raw_profile = "USER:Eiliya_Moghaddam|";
 
    //Phase 1: Parsing

    const std::size_t name_start = raw_profile.find(':') + 1;
    const std::size_t name_end = raw_profile.find('|', name_start);
    std::string dev_name = raw_profile.substr(name_start, name_end - name_start);

    //Phase 2: String Manipulation

    const std::size_t underscore_pos = dev_name.find('_');
    const char first_initial = dev_name[0];
    const char last_initial = dev_name[underscore_pos + 1];
    std::replace(dev_name.begin(), dev_name.end(), '_', ' ');

    // Phase 3: Formatted Output

    std::cout << "========================================\n";
    std::cout << "    DEVELOPER ID CARD " << "[" << first_initial << "." << last_initial << "]\n";
    std::cout << "========================================\n";
    std::cout << "  Name         : " << dev_name << std::endl;
    // std::cout << "  Dev Language : " << "..." << 
    // std::cout << "  Email        : " << "..." << 
    // std::cout << "  Domain       : " << "..." << 
    // std::cout << "  Raw Size     : " << "..." << 
    std::cout << "========================================\n";

    return 0;
}

// Second Try: Medium Mode

// #include <iostream>
// #include <string>

// int main(){

    
//     std::string raw_profile = "USER:Eiliya_Moghaddam|MAIL:eiliya.dev@github.com|";
 
//     //Phase 1: Parsing


//     //Phase 2: String Manipulation


//     // Phase 3: Formatted Output

//     std::cout << "========================================" << std::endl;
//     std::cout << "    DEVELOPER ID CARD " << "[" << "..." << "." << "..." << "]" << std::endl;
//     std::cout << "========================================" << std::endl;
//     std::cout << "  Name         : " << "..." << std::endl;
//     std::cout << "  Dev Language : " << "..." << std::endl;
//     std::cout << "  Email        : " << "..." << std::endl;
//     std::cout << "  Domain       : " << "..." << std::endl;
//     std::cout << "  Raw Size     : " << "..." << std::endl;
//     std::cout << "========================================" << std::endl;

//     return 0;
// }

// Final Try: Hard Mode

// #include <iostream>
// #include <string>

// int main(){

//     std::string raw_profile = "USER:Eiliya_Moghaddam|MAIL:eiliya.dev@github.com|LANG:C++";
 
//     //Phase 1: Parsing


//     //Phase 2: String Manipulation


//     // Phase 3: Formatted Output

//     std::cout << "========================================" << std::endl;
//     std::cout << "    DEVELOPER ID CARD " << "[" << "..." << "." << "..." << "]" << std::endl;
//     std::cout << "========================================" << std::endl;
//     std::cout << "  Name         : " << "..." << std::endl;
//     std::cout << "  Dev Language : " << "..." << std::endl;
//     std::cout << "  Email        : " << "..." << std::endl;
//     std::cout << "  Domain       : " << "..." << std::endl;
//     std::cout << "  Raw Size     : " << "..." << std::endl;
//     std::cout << "========================================" << std::endl;

//     return 0;
// }
