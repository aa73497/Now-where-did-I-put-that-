#include <iostream>
#include <string>

using namespace std;


int find_search(char find1, const string &given){

   for (int i = 0; i < given.length(); i++) {

      if (find1 == given[i]) {
         return i;
      }

   }


   return -1;
}


int find_search(int n, const string &find, const string &given) {
   for (int i = 0; i < given.length(); i++) {
for (int j = 0; j <  find.length(); j++) {
   if (given[i]!=' ') {
      if (given.substr(i,find.length()) == find) {
         return i;
      }
   }

}

   }
   return -1;
}

