int fibo(int p){
    if(p==1 || p==2)
        return 1;
    int fiboAns=fibo(p-1)+fibo(p-2);
    return fiboAns;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int return_fibo=fibo(n);
    printf("The fibonacci number: %d",return_fibo);
}