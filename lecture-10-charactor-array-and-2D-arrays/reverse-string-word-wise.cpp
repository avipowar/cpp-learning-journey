#include <iostream>
using namespace std;

void reverseString(char input[], int start , int end){
    while(start < end){
        int temp = input[start];
        input[start] = input[end];
        input[end] = temp;
        start++;
        end--;
    }
}

void reverseStringWordWise(char input[]) {
    // Write your code here
    int i = 0;

    int curr = 0;
    while(input[i] != '\0'){

        if(input[i] == ' '){
            reverseString(input, curr, i - 1);
            curr = i+1;
        }

        i++;
    }

    reverseString(input, curr, i-1);
    reverseString(input, 0, i-1);
}

int main() {
    char input[1000];
    cin.getline(input, 1000);
    reverseStringWordWise(input);
    cout << input << endl;
}
