/*
	Example of returning a large structure from a function.
	gcc -o ReturnBig ReturnBig.c
	objdump -d ReturnBig
	Windows:
	cl ReturnBig.c
	dumpbin /DISASM ReturnBig.exe
 */

typedef struct big_thing {
	char buf[128];
} big_thing;

big_thing return_test() {
	big_thing bt;
	bt.buf[0] = 'a';
	return bt;
}

int main(int argc, char* argv[])
{
	big_thing bt = return_test();
	bt.buf[1] = 'b';
	return 0;
}
