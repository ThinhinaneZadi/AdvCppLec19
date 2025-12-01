// AdvCppLec19.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Linked Data Structures 
//understand how dynamic data str work behind the scene
 /* Linked list : dynamic data structure composed of nodes 
 * each node stores:
 *      Data 
 *      Pointer to next data
 * Unlike arrays: 
 * No contigeous memory O(n) time comlexity
 * Size changes at runtime 
 * Efficient insertion/ deletion (O(1) (run time complexity)  when pointer known)
 
 * Exemple:
 *  struct Node{
 *      int data;
 *      Node* next;
 *      Node(int d): data(d),next(nullptr) {}
 *  };
 * Fundamental building block
 * Usually created dynamically
 *      Node* n= new Node(10);
 * 
 * Head Pointer:
 * A linked list is represented by a pointer to the first node:
 *      Node* head = nullptr;
 * 
 * head == nullptr->
 * Traversal uses pointer iteration
 * Traversing 
 * example:
 * void ptintList(Node* head){
 *      Node* current =head;
 *      while(current != nullptr){
 *          cout<<current -> data<<" ";
 *          current= current -> next;
 *      }
 * }
 * Traversal uses pointer iteration
 * can't access by index like arrays 
 * 
 * Insertion at the head:
 * Example;
 *       void insertionHead (Node*& head, int value){
 *               Node* n= new Node(value);
 *               n -> next = head;
 *               head = n;
 *       }
 * O(1) insertion constant time 
 * common pattern in stack-like tructures
 * 
 * Deleting A node by value 
 * Example:
 * 
 *  void deleteValue (Node*& head, int value) {
 *      if ( !head) return;
 *      if(head -> data == value){
 *          Node* temp =head;
 *          head = head -> next;
 *          delete temp;
 *          return;
 *  }
 * 
 *  Node* current = head;
 *  while(current -> next && current -> next -> data != value)
 *      current = current -> next;
 * 
 *      if(current ->next) {
 *          Node* temp = current -> next;
 *          current ->next = temp -> next;
 *          delete temp;
 *      }
 * }
 */
#include <iostream>
using namespace std;

int main()
{
    cout << "Hello World!\n";
}

