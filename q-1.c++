// Create a class representing a `Movie` with attributes like `title`, `genre`, and `releasedYear`. Demonstrate the instantiation of objects using array and accessing their attributes.make array of object.

#include<iostream>
using namespace std;

class Movie{
    string title;
    string genre;
    string releasedYear;
};

int main(){
    Movie arr[100];
    
    string title;
    string genre;
    string releasedYear;

    cin.ignore();
    cout << "movie title : " ;
    getline(cin,title);

    cout << "movie genre : " ;
    getline(cin,genre);

    cout << "movie released year" ;
    cin >> releasedYear;
    return 0;
}

