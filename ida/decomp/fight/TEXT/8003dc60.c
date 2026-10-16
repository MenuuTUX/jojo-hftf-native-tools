// _add_mant_d
unsigned int *__fastcall add_mant_d(unsigned int *a1, unsigned int a2, int a3, unsigned int a4, int a5)
{
  unsigned int v5; // $v1
  unsigned int v7; // [sp+4h] [-Ch]
  int v8; // [sp+18h] [+8h]

  v5 = HIWORD(a4);
  v8 = a3;
  v7 = HIWORD(a2);
  if ( (((unsigned __int16)a2 + (unsigned __int16)a4) & 0x10000) != 0 )
    v7 = HIWORD(a2) + 1;
  if ( ((v7 + v5) & 0x10000) != 0 )
    v8 = a3 + 1;
  *a1 = ((v7 + v5) << 16) | (unsigned __int16)(a2 + a4);
  a1[1] = v8 + a5;
  return a1;
}

