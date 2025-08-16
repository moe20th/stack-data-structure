#include <iostream>
using namespace std;
class Node {
public:
	int data;
	Node* next;
	Node() {
		data = 0;
		next = NULL;
	}
};
class Stack {
	Node* top;
public:
	Stack() {
		top = NULL;
	}
	bool isEmpty() {
		return(top == NULL);
	}
	bool isFull() {             //its not possible nowadays for heap to be full
		Node* ptr = new Node(); //but if its full, the ptr will be equal NULL immediately after declaring it
		if (ptr == NULL)
			return 1;
		return 0;
	}
	void Push(int item) {
		Node* newNode = new Node(); //so the () calls the constructor, the Node is initialized now
		newNode->data = item;       //its pointing to NULL btw so there is no need to point it again

		if (isEmpty()) {
			top = newNode;
		}
		else {
			newNode->next = top;
			top = newNode;
		}
	}
	int Pop() {
		int value;
		value = top->data;
		Node* delPtr = top;
		top = top->next;
		delete delPtr;
		return value;
	}
	int Peek() {
		return top->data;
	}

	void Display() {
		if (isEmpty()) {
			cout << "Stack is empty\n";
		}
		else {
			Node* temp = top;
			while (temp !=NULL) {
				cout << temp->data << " ";
				temp = temp->next;
			}
			cout << endl;
			delete temp;
		}
	}
	int Count() {
		int counter = 0;
		if (isEmpty())
			return counter;

		Node* temp = top;
		while (temp != NULL) {
			counter++;
			temp = temp->next;
		}

		return counter;
	}
	bool isFound(int item) {
		if (isEmpty()) {
			cout << "Stack is empty\n";
			return 0;
		}

		Node* temp = top;
		while (temp != NULL) {
			if (temp->data == item)
				return 1;
			temp = temp->next;
		}
		return 0;
	}
};
int main(){
	Stack s;
	int numOfItems, item;
	cout << "Enter number of items to add to stack: ";
	cin >> numOfItems;

	for (int i = 0; i < numOfItems; i++) {
		cout << "Enter item to add: ";
		cin >> item;
		s.Push(item);
	    s.Display();
	}

	cout << "Enter number of items to delete from stack: ";
	cin >> numOfItems;

	for (int i = 0; i < numOfItems; i++) {
		cout << s.Pop() << " was deleted from stack" << endl;
		s.Display();
	}

	cout << "There is/are " << s.Count() << " items now in stack\n";
	cout << "Enter item to check if its found in stack: ";
	cin >> item;

	if (s.isFound(item))
		cout << "Item is found\n";
	else
		cout << "Item is not found\n";
}