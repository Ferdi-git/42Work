int error(void)
{
    write(2, "Error\n", 6);
    return (0);
}