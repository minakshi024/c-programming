//CALL BY VALUE

// #include <iostream>
// using namespace std;

// void swap(int a, int b)
// {
//     int temp = a;
//     a = b;
//     b = temp;
// }

// int main(){
//     int x = 5, y = 10;

//     cout << "Before swapping: x = " << x << ", y = " << y << endl;

//     swap(x, y);

//     cout << "After swapping: x = " << x << ", y = " << y << endl;

//     return 0;
// }



//CALL BY REFERENCE
// void swap(int &a, int &b)
// {
//     int temp = a;
//     a = b;
//     b = temp;
// }

// int main(){
//     int x = 5, y = 10;

//     cout << "Before swapping: x = " << x << ", y = " << y;

//     swap(x, y);

//     cout << "After swapping: x = " << x << ", y = " << y;

//     return 0;
// }



int f(int x){
    int y;
    if(x==0)
    return 1;
    
    else{
        y = 2*f(x-1);
        return y+1;
    }
}