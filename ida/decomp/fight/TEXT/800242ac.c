// sub_800242AC
char *__fastcall sub_800242AC(int a1, __int16 a2, __int16 a3)
{
  unsigned __int8 v3; // $t0
  int v4; // $a1
  int v6; // $a0

  v3 = a2;
  v4 = (a2 & 0xFF00) >> 8;
  if ( v4 != 0 )
    v6 = *(char *)(a1 + 310) + 1;
  else
    v6 = 0;
  if ( v4 == 0 || v3 != 0 )
    return sub_80023AF4(v6, *(char *)(a1 + 310), v3, a3, 255);
  else
    return sub_80024ADC(a1, 0);
}

