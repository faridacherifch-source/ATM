#include<iostream>
using namespace std;
int main(){
   int vector[6]={100,50,20,10,5,1};//this is the array(list) where we store the possible bank note values it can give
   int input , counter=0;//input is the ammount the user wishes to withdrawl and counter will count how many numbers of the index to print
   int vector1[100];//C++ dosen't allow variable array sizes so we will use 100 for now this is the array where we will store the money that will be withdrawn
   do{
   cout<<endl<<"please selecet how much you would like to withdraw:";//ask the user
   cin>>input;//accept input from the user
   for(int i=0;i<6;i++){//this loop will go through each index of the array
    while(input>=vector[i]){//this loop is to check wether the ammount is biggerthan or equal to one of the bank notes
     vector1[counter]=vector[i];//counter so it uses the index number that is after the previous one and we assign it the same value of its index in the main array
    input=input-vector[i];//subtract the input from the ammount we stored in the array
    counter++;//this is to increase the index number by 1 so instead of index 0 it will be index 1 and so on
   }}
   for(int i=0; i<counter; i++){
    cout << vector1[i] << " ";}}//this is a loop to print the final array 
 while (input!=0);}//the do-while loop is to keep asking the user for input
    //I named the arrays as vectors but you can name them whatever you want