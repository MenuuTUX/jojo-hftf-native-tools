// sub_800241C0
char *__fastcall sub_800241C0(int a1, __int16 a2)
{
  unsigned __int8 v3; // $a2
  __int16 v4; // $a3
  int v5; // $a1
  int v6; // $a0

  v3 = a2;
  v4 = *(_WORD *)(a1 + 106) - HIWORD(dword_80066CE8);
  v5 = (a2 & 0xFF00) >> 8;
  if ( v4 >= -192 )
  {
    if ( v4 >= 576 )
      v4 = 575;
  }
  else
  {
    v4 = -192;
  }
  if ( v5 != 0 )
    v6 = 2 - *(char *)(a1 + 310);
  else
    v6 = 0;
  return sub_80023AF4(v6, *(char *)(a1 + 310), v3, v4, 255);
}

