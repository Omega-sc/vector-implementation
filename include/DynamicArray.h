#include<iostream>
#include<stdexcept>
class DynamicArray{
    
    private:

    int *data;
    int size;
    int capacity;

    void resize(){
        capacity = (capacity==0)?1:capacity*2;

        int *newData= new int[capacity];

        for(int i=0; i<size; i++){
            newData[i]=data[i];
        }

        delete[] data;

        data = newData;
    }

    public:

    DynamicArray(){
        data=nullptr;
        size=0;
        capacity=0;

    }

    ~DynamicArray(){
        delete[] data;
    }

    DynamicArray(const DynamicArray& other) = delete;
    DynamicArray& operator= (const DynamicArray& other) = delete;
    void push_back(int value){

        if (size==capacity){
            resize();
        }
        
        data[size]= value;
        size++;
    }

    int get(int index) const{
        if (index>=size || index<0){
            throw std::out_of_range("OUT OF RANGE!!");
        }
        return data[index];
    }

    void set(int index, int value){
        if (index>=size || index<0){
            throw std::out_of_range("OUT OF RANGE!!");
        }

        data[index]=value;
    }


};