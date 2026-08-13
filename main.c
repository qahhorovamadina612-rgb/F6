# include <stdio.h>

int max(int a , int b , int d){
    if (a > b ){
        return a;
    } else if (b > d){
        return b;
    } else {
        return d;
}
}
    int min(int x, int y, int z){
        if (x < y ){
            return x;
        } else if ( y < z ){
            return y;
        } else {
            return z;
    }
}

    int main() {
        printf("max: %d\n",max(4,6,9));
        printf("min: %d\n",min(7,9,8));
       
     return 0;
    


}