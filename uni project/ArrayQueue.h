#include <iostream> 
class myqueue {
// عايزن نخلي الالكواد عباره عن كلاس كل كلاس في فايل لوحدو و المين هوالي ليه صلاحيه الوصول ليهم 
private:int *arr ,f,r,size;
public:  myqueue(){
size = 20;
arr = new int[size];
f=r=0;

}
myqueue(int ss)
{ size = ss + 1;
arr = new int[size];
f = r = 0;}
void enqueue(int n){

    arr[r]=n;
    r= (r +1 )%size;

}
int dequeue(){
    int temp;
    temp =f ;
    f =(f+1)%size;
    return temp;
}
bool is_empty(){
    return r==f;
}
bool is_full(){
    if ((r+1==f)) {
        return true;
    
    }
    else return false;
}

};
int main (){
    
int a[] = {11,2,3,32,5};
  myqueue q;
    for(int i=0 ;i<5;i++)   q.enqueue(a[i]);
    
    for(int i=0 ;i<5;i++)   std::cout<<a[q.dequeue()]<<"\t";


 return 0;


}
