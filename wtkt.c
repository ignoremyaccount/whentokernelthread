/*
THE IDEA:
In theory, Leaving a kernel
thread would allow the kernel to perform its IO or background tasks without having to steal 
a thread that a program is using, speeding up kernel operations while leaving user programs to do 
their task without interruption.
*/

int threads_to_leave(int n) {
    if (n <= 1) return 0;
    int res = (int)floor(sqrt(n));
    if (res > n/4) ret = n/4;
    return res;
}
