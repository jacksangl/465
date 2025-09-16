/**

*File Name: Begin with "assign" and then the assignment number, for example, proj1.cpp, or proj1.h. You must have the extension .cpp or .h

*Academic Integrity Statement: I certify that, while others may have assisted me in brain storming, debugging and validating this program, the program itself is my own work. I understand that submitting code which is the work of other individuals is a violation of the course Academic Integrity Policy and may result in a zero credit for the assignment, or course failure and a report to the Academic Dishonesty Board. I also understand that if I knowingly give my original work to another individual that it could also result in a zero credit for the assignment, or course failure and a report to the Academic Dishonesty Board. See Academic Integrity Procedural GuidelinesLinks to an external site. at:  https://psbehrend.psu.edu/intranet/faculty-resources/academic-integrity/academic-integrity-procedural-guidelinesLinks to an external site.

*Assisted by and Assisted line numbers:


*Your Name: Jack Sangl

*Your PSU user ID:  jms11428

*Course title CMPSC 465 Fall 2025

*Due Time: 11:59 PM, Tuesday, September 16, 2025

*Time of Last Modification: 9:56 PM, Monday, September 15, 2025

*Description: This program reads in a file of test cases and outputs 
whether the test cases are valid or not. It uses a stack to check if the
train can be arranged in the correct order.
*/


#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("lab1in.txt");
    ofstream fout("lab1out.txt");

    while (true) {
        // read in the size of the test case if 0, break
        int size;
        fin >> size;
        if (size == 0){
            break;
        }

        while (true) {
            // Read in the test case and initalize the testcase vector
            vector<int> testcase(size);  
            fin >> testcase[0];
            if (testcase[0] == 0) break;

            // Initalize the stack and result vector and counter
            vector <int> stack;
            vector <int> res;
            int counter = 0;

            // Read in the rest of the test case
            for (int i = 1; i < size; i++) {
                fin >> testcase[i];
            }


           // loop through the testcase
            for (int i = 1; i <= size; i ++) {
                stack.push_back(i);

                // While the stack is not empty 
                // and the top of the stack is the next number 
                //in the test case, pop the stack and 
                //add the number to the result vector
                while (!stack.empty() && stack.back() == testcase[counter]) {
                    res.push_back(stack.back());
                    stack.pop_back();
                    counter += 1;
                }
            }
            // check if the testcase is in the correct order
            bool correctOrder = (testcase == res);
            
            // output to lab1out.txt
            fout << (correctOrder ? "Yes" : "No") << endl;
        }
        fout << endl; 
    }
}

/*
output:

No
Yes
No
No
No
Yes
Yes



*/