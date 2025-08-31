void my_putstr(char* param_1)
{
    while (*param_1 != '\0') {   // loop until null terminator
        putchar(*param_1);       // print current character
        param_1++;               // move pointer to next character
    }
}

