int f_strlen(const char* s){
    int count=0;
    while(s[count] != '\0') {
        count++;
    }

    return count;
}

void raw_write(const char* str,int len) {
    __asm__ volatile(
    "movq $1, %%rax\n\t"  // syscall ID 1 is 'write'
    "movq $1, %%rdi\n\t"  // file descirptor 1 is stdout
    "syscall"
    :
    :   "S"(str), "d"(len)
    :   "rax", "rdi"

   );
}

void raw_exit() {
    __asm__ volatile(
    "movq $60, %rax\n\t" // exit(60)
    "movq $0, %rdi\n\t"  // status code 0
    "syscall"
    );
}

void _start() {
    char* msg = "Hello World\n";
    int len = f_strlen(msg);
    raw_write(msg,len);
    raw_exit();
}
