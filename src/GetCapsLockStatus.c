#include <Carbon/Carbon.h>
int main (int argc, const char * argv[]) {
 unsigned int m = GetCurrentKeyModifiers();
 printf(m & 0x0400 ? "1" : "0");
 return 0;
}
