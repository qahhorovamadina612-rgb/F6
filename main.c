# include <stdio.h>

int max(int a , int b){
    if (a > b){
        return a;
    } else {
        return b;
    }
}
    int min(int x, int y){
        if (x < y){
            return x;
        } else {
            return y;
        }
    }

    int main() {
        printf("max: %d\n",max(4,6));
        printf("min: %d\n",min(7,9));
       
     return 0;
    


}