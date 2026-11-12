
#include<vector>
#include<iostream>
using std::cout;
using std::vector;

class MyCircularQueue {
    private:
        int capacity;
        int size = 0;
        int head = 0;
        int tail = 0;
        vector<int> que;
        
public:
    MyCircularQueue(int k) {
        this->capacity = k;
        this->que.reserve(k);
    }
    
    bool enQueue(int value) {
        // add to index after tail. Check if queue is full.
        if(this->isFull()){
            return false;
        }
        if(tail+1>capacity-1){
            que[0]=value;
        }
        que[tail+1] = value;
        tail++;
        size++;
        return true;
    }
    
    bool deQueue() {
        // remove head
        if(this->isEmpty()){
            return false;
        }
        que[head] = NULL;
        head++;
        size--;
        return true;
    }
    
    int Front() {
        // return head
        return que[head];
    }
    
    int Rear() {
        //return tail
        return que[tail];
    }
    
    bool isEmpty() {
        return (this->size==0);
    }
    
    bool isFull() {
       return (this->size == this->capacity);
        
    }
};

int main(){

    MyCircularQueue* myCircularQueue = new MyCircularQueue(3);
   cout << myCircularQueue->enQueue(1); // return True
   cout << myCircularQueue->enQueue(2); // return True
    cout << myCircularQueue->enQueue(3); // return True
    cout << myCircularQueue->enQueue(4); // return False
    cout << myCircularQueue->Rear();     // return 3
    cout << myCircularQueue->isFull();   // return True
    cout << myCircularQueue->deQueue();  // return True
    cout << myCircularQueue->enQueue(4); // return True
    cout << myCircularQueue->Rear();     // return 4
    return 0;
}

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */