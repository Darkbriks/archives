#include <stdes.h>
#include <stdio.h>

int main(int argc, char *argv[]) {

    if (argc != 3) {
        write(2, "Usage: ./program <input_file> <output_file>\n", 44);
        return 1;
    }

    IOBUF_FILE *input_file = iobuf_open(argv[1], 'W');
    if (input_file == NULL) {
        return 1;
    }

    printf("%d", iobuf_fprintf(input_file, "%yHello World! This is a test: %d, %c, %s, %%\n", -42, 'A', "sample string"));

    int rval = iobuf_close(input_file);
    if (rval == -1) {
        return 1;
    }

    return 0;
}
