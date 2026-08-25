int sum_array(int* from, int* to){
    if(from>=to || from == nullptr || to == nullptr){
        return 0;
    }
    int sum = 0;
    for(int* i = from;i<to;i++){
        sum += *i;
    }
    return sum;
    
}