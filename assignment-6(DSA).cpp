#include<iostream>
#include<cmath>
using namespace std;


//1.insetion at  a particular node (DLL)

// class node{
//  public:
//  int data ;
//  node* next ;
//  node* back ;
 
//  node(int data1){
//   data = data1 ;
//   next = NULL;
//   back = NULL;
//  }
// };

// node* conversion(int* arr,int n){
//   node* head = new node(arr[0]);
//   node* prev = head;
//   for(int i = 1 ; i<n;i++){
//    node* temp = new node(arr[i]);
//    temp->back = prev ;
//    prev->next = temp ;
//    prev = temp;
//   }
//   return head;
// }

// void print(node* head){
//  node* temp = head;
//  while(temp != NULL){
//   cout<<temp->data<<"->";
//   temp = temp->next ;
//  }
//  cout<<"NULL"<<endl;
 
// }
// node* insertion(node* head, int node_to){
//  node* temp = head;
//  for(int j = 1 ; j<node_to ; j++){
//   temp = temp->next;
//  }
//  node* add_to = new node(125);
//  add_to->back = temp;
//  node* temp2 = temp->next;
//   temp->next = add_to;
//     add_to->back = temp;
//     add_to->next = temp2;
//     temp2->back = add_to;
    
//  return head;
// }

// int main(){
//  int arr[] = {1,2,3,4,5};
//  node* a = conversion(arr,5);
//  cout<<"ORIGINAL DLL : ";
//  print(a);
//  node* b = insertion(a,4);
//  cout<<"DLL AFTER INSERTION : ";
//  print(b);
//  return 0;
//  }

//1.Deletion of a specific node (DLL)

// class node{
//  public:
//  int data;
//  node* next ;
//  node* back;
//  node(int data1){
//   data = data1;
//   next = nullptr;
//   back = nullptr;
//  }
// };


// node* conversion(int* arr,int n){
//  node* head = new node(arr[0]);
//  node* prev = head;
//  for(int i = 1 ; i<n ; i++){
//   node* temp = new node(arr[i]);
//   temp->back = prev ;
//   prev->next = temp;
//   prev = temp;
//  }
//  return head;
// }

// void print(node* head){
//  node* temp = head;
//  while(temp != nullptr){
//   cout<<temp->data<<"->";
//   temp = temp->next;
//  }
//  cout<<"nullptr"<<endl;
// }

// node* Deletion(node* head , int delete_node,int n){
// node* temp = head;
// for(int i = 0 ; i<n ; i++){
//  if(temp->data == delete_node){
//   if(i==0){
//    node* after = temp->next;
//    after->back = nullptr;
//    delete temp;
//    head = after;
//    break;
//   }
//   else if(i==n-1){
//    node* prev = temp->back ;
//    prev->next = nullptr;
//    delete temp;
//    break;
//   }
//   else{
//   node* after = temp->next;
//   after->back = temp->back;
//   node* temp1 = temp->back;
//   temp1->next = after;
//   break;
//   }
//  }
//  temp =  temp->next;
// }
// return head;
// }

// int main(){
//  int arr[] = {78,67,34,90,12};
//  node* y = conversion(arr,5);
//  cout<<"ORIGINAL DLL : ";
//  print(y);
//  node* z = Deletion(y,67,5);
//  cout<<"DLL AFTER DELETION : ";
//  print(z);
//  return 0;
// }



// 1. search a node (DLL)


// class node{
//  public:
//  int data;
//  node* next ;
//  node* back;
//  node(int data1){
//   data = data1;
//   next = nullptr;
//   back = nullptr;
//  }
// };


// node* conversion(int* arr,int n){
//  node* head = new node(arr[0]);
//  node* prev = head;
//  for(int i = 1 ; i<n ; i++){
//   node* temp = new node(arr[i]);
//   temp->back = prev ;
//   prev->next = temp;
//   prev = temp;
//  }
//  return head;
// }

// void print(node* head){
//  node* temp = head;
//  while(temp != nullptr){
//   cout<<temp->data<<"->";
//   temp = temp->next;
//  }
//  cout<<"nullptr"<<endl;
// }


// void searching(node* head,int to_find,int n){
//  node* temp = head;
//  for(int i = 0 ; i<n ; i++){
//   if(temp->data == to_find){
//    if(i==0){
//     cout<<"we've found "<<to_find<<" at head position"<<endl;
//     break;
//    }
//    else if(i==n-1){
//     cout<<"we've found "<<to_find<<" at tail position"<<endl;
//     break;
//    }
//    else{
//     cout<<"we've found "<<to_find<<" at "<<i<<" index"<<endl;
//     break;
//    }
//   }
//   temp = temp->next;
//  }
// }

// int main(){
//  int arr[] ={45,78,23,190,68};
//  node* b = conversion(arr,5);
//  print(b);
//  searching(b,68,5);
//  return 0;
// }



//1.insertion at a particular node (CLL)




// class node{
//  public:
//  int data;
//  node* next;
 
//  node(int data1){
//   data = data1;
//   next = nullptr;
//  }
// };

// node* create(int* arr , int n){
//  node* head = new node(arr[0]);
//  node* temp = head;
//  node* tail = head;
//  for(int i = 1 ; i<n ; i++){
//   node* mover = new node(arr[i]);
//   temp->next = mover;
//   tail = temp = mover;
//  }
//  tail->next = head;
//  return head;
// }

// void print(node* head){
//  node* temp = head;
//  while(temp->next != head){
//   cout<<temp->data<<"->";
//   temp = temp->next ;
//  }
//  cout<<temp->data<<"->"<<temp->next->data<<endl;
// }

// node* insertion(node* head,int add_at,int n){
//  node* temp  = head;
//  node* adding = new node(65);
//   if(add_at == 1){
//   while(temp->next != head){
//    temp = temp->next;
//   }
//   temp->next = adding;
//   adding->next = head;
//   head = adding;
//   return head;
//  }
//  else{
//  for(int i = 1;i<add_at-1 ; i++){
//   temp = temp->next;
//  }
//   if(add_at == n){
//   node* temp2 = temp ;
//   temp = adding;
//   temp2->next = temp;
//   temp->next = head;
//    return head;
//  }
//  else{
//   node* temp2 = temp;
//   node* temp3 = temp->next;
//   temp = adding;
//   temp2->next = temp;
//   temp->next = temp3;
//    return head;
//  }
//  }
// }

// int main(){
//  int arr[] = {67,89,54,32,19};
//  cout<<"ORIGINAL CLL : ";
//  node* y = create(arr,5);
//  print(y);
//  cout<<"CLL AFTER INSERTION : ";
//  node* z = insertion(y,5,5);
//  print(z);
//  return 0 ;
// }




// 1. Deletion of a specific node (CLL)



// class node {
// public:
//     int data;
//     node* next;

//     node(int val) {
//         data = val;
//         next = nullptr;
//     }
// };

// node* create(int arr[], int n) {
//     if (n == 0) return nullptr;
//     node* head = new node(arr[0]);
//     node* temp = head;
//     for (int i = 1; i < n; i++) {
//         node* newNode = new node(arr[i]);
//         temp->next = newNode;
//         temp = newNode;
//     }
//     temp->next = head;
//     return head;
// }

// node* deleteNode(node* head, int val) {
//     if (head == nullptr) return nullptr;

//     node* curr = head;
//     node* prev = nullptr;

//     if (head->data == val) {
//         if (head->next == head) {
//             delete head;
//             return nullptr;
//         }
//         node* last = head;
//         while (last->next != head) {
//             last = last->next;
//         }
//         last->next = head->next;
//         node* newHead = head->next;
//         delete head;
//         return newHead;
//     }

//     curr = head->next;
//     prev = head;

//     while (curr != head && curr->data != val) {
//         prev = curr;
//         curr = curr->next;
//     }

//     if (curr == head) {
//         cout << "Node with value " << val << " not found!" << endl;
//         return head;
//     }

//     prev->next = curr->next;
//     delete curr;

//     return head;
// }

// void print(node* head) {
//     if (head == nullptr) {
//         cout << "List is empty" << endl;
//         return;
//     }
//     node* temp = head;
//     do {
//         cout << temp->data << "->";
//         temp = temp->next;
//     } while (temp != head);
//     cout << temp->data<<endl;
// }

// int main() {
//     int arr[] = {10, 20, 30, 40, 50, 60};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     node* head = create(arr, n);

//     cout << "Original Circular Linked List: ";
//     print(head);

//     head = deleteNode(head, 60);
//     cout << "After deleting node 60: ";
//     print(head);

//     head = deleteNode(head, 10);
//     cout << "After deleting node 10 (head): ";
//     print(head);

//     head = deleteNode(head, 30);
//     cout << "After deleting node 30 (middle): ";
//     print(head);

//     return 0;
// }


//1.search a node(CLL)

// class node{
//  public:
//  int data;
//  node* next;
//  node(int data1){
//   data = data1;
//   next = NULL;
//  }
// };

// node* conversion(int* arr, int n){
//  node* head = new node(arr[0]);
//  node* tail = head;
//  node* temp = head;
//  for (int i = 1 ; i<n ; i++){
//   node* mover = new node(arr[i]);
//   temp->next = mover ;
//   temp = mover ;
//   tail = temp;
//  }
//    tail->next = head;
//  return head;
// }



// void display(node* head){
//  node* temp2 = head;
//  while(temp2->next != head){
//   cout<<temp2->data ;
//   cout<<"->";
//   temp2 = temp2->next;
//  }
//  cout<<temp2->data<<"->";
//  cout<<head->data;
// }

// void searching(int n,int b,node* head){
//  node* temp = head;
//  for(int i = 0 ; i<n ; i++){
//   if(temp->data ==  b){
//    cout<<"we've found "<<b<<" at index "<<i ;
//    break;
//   }
//   temp = temp->next ;
//  }
// }

// int main(){
//  int arr[] = {1,2,3,4,5};
//  node* a = conversion(arr,5);
//  searching(5,5,a);
 
//  return 0;
// }
 
 
 
 
 
 
 
 
 
 
 
 
 //2.
 
 
 
 
 
// class node{
//  public:
//  int data;
//  node* next;
//  node(int data1){
//   data = data1;
//   next = NULL;
//  }
// };

// node* conversion(int* arr, int n){
//  node* head = new node(arr[0]);
//  node* tail = head;
//  node* temp = head;
//  for (int i = 1 ; i<n ; i++){
//   node* mover = new node(arr[i]);
//   temp->next = mover ;
//   temp = mover ;
//   tail = temp;
//  }
//    tail->next = head;
//  return head;
// }



// void display(node* head){
//  node* temp2 = head;
//  while(temp2->next != head){
//   cout<<temp2->data ;
//   cout<<"->";
//   temp2 = temp2->next;
//  }
//  cout<<temp2->data<<"->";
//  cout<<head->data;
// }

 
// int main(){
//  int arr[] = {1,2,3,4,5};
//  node* a = conversion(arr,5);
//  display(a);
 
//  return 0;
// }
 
 
 // 3.(i)


// class node{
//  public:
//   int data;
//   node* next;
//   node* back;

//   node(int a){
//    data = a;
//    next = NULL;
//    back = NULL;
//   }
// };

// node* convert(int* arr,int n){
//   node* head = new node(arr[0]);
//   node* temp = head;
//   for(int i = 1; i < n; i++){
//     node* mover = new node(arr[i]);
//     temp->next = mover;
//     mover->back = temp;
//     temp = mover;
//   }
//   return head;
// }

// void size_detection(node* head){
//   node* temp1 = head;
//   int i = 0;
//   while(temp1 != NULL){
//     temp1 = temp1->next;
//     i++;
//   }
//   cout << "Size of your Doubly Linked List : " << i;
// }

// int main(){
//   int arr[] = {1,2,3,4,5};
//   node* b = convert(arr,5);
//   size_detection(b);
//   return 0;
// }

 
 //3.(ii)
 
 
 // class node{
 //  public:
 //  int data ;
 //  node* next;
 //  node(int a){
 //   data = a;
 //   next = NULL;
 //  }
 // };
 
 
 // node* convert(int* arr){
 //  node* head = new node(arr[0]);
 //  node* temp = head;
 //  node* tail = temp;
 // for(int i = 1 ; i<7 ; i++){
 //  node* mover = new node(arr[i]);
 //  temp->next = mover ;
 //  temp = mover ;
 //  tail = temp ;
 //  tail->next = head;
 // }
 //  return head;
 // }
 
 // void size_detection(node* head){
 //  node* temp1 = head;
 //  int i = 1;
 //  while(temp1->next != head){
 //    temp1 = temp1->next;
 //    i++;
 //  }
 //  cout<<"size of your CLL : "<<i ;
 // }
 
 // int main(){
 //  int arr[7];
 //  cout<<"Enter ele of arr : ";
 //  for(int i = 0 ; i<7  ; i++){
 //   cin>>arr[i];
 //  }
 //  cout<<endl;
 //  node* b = convert(arr);
 //  size_detection(b);
 //  return 0 ;
 // }
 
 
 
 //4.
 
 
 
// class node{
//  public:
//  char data;
//  node* next ;
//  node* back;
//  node(char data1){
//   data = data1;
//   next = nullptr;
//   back = nullptr;
//  }
// };


// node* conversion(char* arr,int n){
//  node* head = new node(arr[0]);
//  node* prev = head;
//  for(int i = 1 ; i<n ; i++){
//   node* temp = new node(arr[i]);
//   temp->back = prev ;
//   prev->next = temp;
//   prev = temp;
//  }
//  return head;
// }

// void print(node* head){
//  node* temp = head;
//  while(temp != nullptr){
//   cout<<temp->data<<"->";
//   temp = temp->next;
//  }
//  cout<<"nullptr"<<endl;
// }

// void check_for_palindrome(node* head,int n){
//  node* temp1 = head;
//  node* temp2 = head;
//  for(int i = 0 ; i<n-1 ; i++){
//   temp2 = temp2->next;
//  }
//  bool ispalindrome = true;
//  for(int i = 0 ; i<n/2 ;i++){
//    if(temp1->data != temp2->data){
//     ispalindrome = false;
//     break;
//    }
//      temp1 = temp1->next;
//      temp2 = temp2->back;
//  }
  
//    if(ispalindrome){
//     cout<<"YES, the given word is palindrome"<<endl;
//    }
//   else{
//    cout<<"NO, the given word is not a palindrome"<<endl;
//   } 
//  }


// int main(){
//  char arr[] = {'L','E','V','E','L'};
//  node* m = conversion(arr,5);
//  print(m);
//  check_for_palindrome(m,5);
//  return 0;
// }
 
 
 
 
 
//5.
 
 


// class Node {
// public:
//     int data;
//     Node* next;
//     Node(int val) {
//         data = val;
//         next = NULL;
//     }
// };

// bool isCircular(Node* head) {
//     if (head == NULL)
//         return false;
//     Node* temp = head->next;
//     cout<<head->data<<"->";
//     while (temp != NULL && temp!= head) {
//       cout<<temp->data<<"->";
//       temp = temp->next;
//     }
//     if(temp == head){
//      cout<<temp->data<<" ";
//     }
//     cout<<endl;
//     return (temp == head);
// }

// Node* createList(int arr[], int n) {
//     Node* head = new Node(arr[0]);
//     Node* temp = head;
//     Node* tail = temp;
//     for (int i = 1; i < n; i++) {
//         Node* mover = new Node(arr[i]);
//         temp->next = mover ;
//         temp = mover;
//         tail = temp;
//     } 
//      tail->next = head;
//     return head;
// }

// int main() {
//     int arr[] = {1, 2, 3, 4, 5};
//     int n = 5;
//     Node* head = createList(arr, n);
//     if (isCircular(head))
//         cout << "The linked list is circular." << endl;
//     else
//         cout << "The linked list is NOT circular." << endl;
//     return 0;
// }

 
 
 
 
 

 

 
 
 
 







