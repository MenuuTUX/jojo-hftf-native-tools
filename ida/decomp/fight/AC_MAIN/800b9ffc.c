// sub_800B9FFC
int __fastcall sub_800B9FFC(int a1, __int16 *a2, _WORD *a3)
{
  __int16 v6; // $s5
  __int16 v7; // $s4
  int result; // $v0
  bool v9; // dc

  sub_800BB108(a1);
  v6 = *(_WORD *)(a1 + 462) & ~*(_WORD *)(a1 + 460);
  v7 = *(_WORD *)(a1 + 470);
  if ( *a3 == 0 )
  {
    sub_800B9B08(a1, a2, a3);
    return 0;
  }
  if ( *a3 != 1 || (v9 = sub_800B9B58(a1, (int)a2, a3) == 0, result = 0, !v9) )
  {
    --a3[1];
    if ( *((char *)a3 + 2) < 0 )
    {
      *a3 = 0;
      return 0;
    }
    if ( ((unsigned __int8)v7 & a2[(unsigned __int16)a3[4]]) == 0 || sub_800BAE00(a1, (int)a2, (int)a3) == 0 )
      return 0;
    v9 = !sub_800BB16C(a1, (int)a2);
    result = 0;
    if ( !v9 )
    {
      result = 0;
      if ( (*(_BYTE *)(a1 + 318) & 4) == 0 )
      {
        sub_800BB1B8(a1, v7, v6);
        *a3 = 0;
        return 1;
      }
    }
  }
  return result;
}

