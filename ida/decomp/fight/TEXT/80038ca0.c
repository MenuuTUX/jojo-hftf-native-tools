// printf
int printf(char *a1, ...)
{
  va_list va; // [sp+1Ch] [+Ch] BYREF

  va_start(va, a1);
  return prnt(1, a1, (int)va);
}

