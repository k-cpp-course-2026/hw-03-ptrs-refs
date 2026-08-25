void sort_values(int* a, int* b, int* c){
     if(a!=nullptr && b!=nullptr && *a > *b){
            int temp = *a;
            *a = *b;
            *b = temp;
    }

    if(a!=nullptr && c!=nullptr && *a > *c){   
            int temp = *a;
            *a = *c;
            *c = temp;
    }
    
    if(b!=nullptr && c!=nullptr && *b > *c){
            int temp = *b;
            *b = *c;
            *c = temp;
    }

}