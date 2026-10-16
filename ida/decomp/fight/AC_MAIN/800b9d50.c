// sub_800B9D50
int __fastcall sub_800B9D50(int a1, __int16 *a2, _WORD *a3)
{
  unsigned __int16 v6; // $s5
  int v7; // $s4
  int result; // $v0
  bool v9; // dc
  int v10; // $v1

  sub_800BB108(a1);
  v6 = *(unsigned __int8 *)(a1 + 462) & (unsigned __int16)~*(_WORD *)(a1 + 460);
  v7 = *(unsigned __int8 *)(a1 + 470);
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
    v10 = (unsigned __int16)a2[(unsigned __int16)a3[4]];
    if ( v7 == v10 || (result = 0, v6 == v10) )
    {
      if ( sub_800BAE00(a1, (int)a2, (int)a3) != 0 && sub_800BB16C(a1, (int)a2) )
      {
        sub_800BB1B8(a1, v7, v6);
        *a3 = 0;
        return 1;
      }
      return 0;
    }
  }
  return result;
}

