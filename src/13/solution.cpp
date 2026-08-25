void calculateStats(const int *arr, int size, int& minVal, int& maxVal, long long& sum){
    
    sum = 0;
    minVal = arr[0];
    maxVal = arr[0];

    for(int i = 0;i < size;i++){
        if(arr[i]<minVal){
            minVal = arr[i];
        }

        if(arr[i]>maxVal){
            maxVal = arr[i];
        }

        sum+=arr[i];
    }
}
