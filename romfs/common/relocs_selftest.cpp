// Arithmetic that has nothing to do with a game module: two absolute
// relocations in .data, one to a .data symbol and one to a .text function.
// `cro-relocs-selftest` links it and checks cro_relocs.py recovers both.

extern "C"
{
    int relocs_test_target = 7;

    int relocs_test_function(int x)
    {
        return x + relocs_test_target;
    }

    int* relocs_test_data_pointer = &relocs_test_target;
    int (*relocs_test_code_pointer)(int) = &relocs_test_function;
}
