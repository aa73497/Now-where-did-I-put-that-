#include <iostream>

#include "src/where.hpp"

using namespace std;
int main() {
    string user_string;
    char user_char;
    string user_input;
    string user_type;
    cout << "Input String: ";
    getline(cin, user_string);
    cout << "Search query type: ";
    getline(cin, user_type);



    if (tolower(user_type[0]) == 's') {

        cout << "Search query: ";
        getline(cin, user_input);

        cout << find_search(0,user_input, user_string);
    }
    else {
      string line;
        cout << "Search query: ";
      getline(cin,line);
        user_char = line[0];
       cout << find_search(user_char, user_string);
    }



cout << endl;
return 0;
}

