void swap_int(int* a, int* b){
    if(a!=nullptr && b!=nullptr){
        int x = *a;
        *a = *b;
        *b = x;
    }
}