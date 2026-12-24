class MedianFinder {
private:
priority_queue<int> maxHeap;   //smaller heap
priority_queue<int,vector<int>,greater<int>> minHeap; //larger 
public:
    MedianFinder() { 
    }
    
    void addNum(int num) {
        if(maxHeap.size()==0){
            maxHeap.push(num);
            return ;
        }
        double median=this->findMedian();
        if(median>=num){
            maxHeap.push(num);
        }
        else{
            minHeap.push(num);
        }
        int size_diff=maxHeap.size()-minHeap.size();
        if(size_diff>=2){
            int temp=maxHeap.top();
            maxHeap.pop();
            minHeap.push(temp);
        }
        else if(size_diff<0){
            int temp=minHeap.top();
            minHeap.pop();
            maxHeap.push(temp);

        }
        
    }
    
    double findMedian() {
        if(maxHeap.size()>minHeap.size()){
            return (double) maxHeap.top();
        }

        else{
            double res=(double)(maxHeap.top()+minHeap.top())/2;

            return res;
        }
    }
};
