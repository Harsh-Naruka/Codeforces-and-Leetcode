#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* next;

public:
    Node(int data1 , Node* next1){
        data = data1;
        next = nullptr;}

public:
        Node(int data1){
            data = data1;
            next = nullptr;
        }
};

Node* convertArr(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* move = head;
    for(int i=1 ; i<arr.size() ; i++){
        Node* temp = new Node(arr[i]);
        move->next=temp;
        move=temp;
    }
    return head;
}

int main(){
    vector<int> arr = {2,5,8,0};
    Node* head = convertArr(arr);
    cout<<head->data;
}
