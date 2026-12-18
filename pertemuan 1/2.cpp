// visual insasi array

#include <iostream>
using namespace std;

int main() {
   system("cls");
   int x = 0;
   int ml[2][2];

   for (int i = 0; i < 2; i++) {
     cout << "mahasiswa ke- " << i + 1 << ":\n";
      for (int j = 0; j < 2; j++) {
         cin >> x;
         ml[i][j] = x;
      }
      cout << endl;
   }
}