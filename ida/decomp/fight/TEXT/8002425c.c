// sub_8002425C
char *__fastcall sub_8002425C(int a1, __int16 a2)
{
  int v3; // $a0

  if ( (a2 & 0xFF00) != 0 )
    v3 = *(char *)(a1 + 310) + 1;
  else
    v3 = 0;
  return sub_80023AF4(v3, *(char *)(a1 + 310), (unsigned __int8)a2, 192, 255);
}

