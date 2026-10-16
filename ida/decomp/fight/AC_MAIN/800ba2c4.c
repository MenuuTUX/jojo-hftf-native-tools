// sub_800BA2C4
int __fastcall sub_800BA2C4(int a1, __int16 *a2, _WORD *a3, unsigned __int8 a4)
{
  __int16 v9; // $s2
  __int16 v10; // $s5
  int result; // $v0
  bool v12; // dc

  sub_800BB108(a1);
  v9 = *(_WORD *)(a1 + 470) & 0xB0;
  v10 = *(_WORD *)(a1 + 462) & ~*(_WORD *)(a1 + 460) & 0xB0;
  if ( *a3 == 0 )
  {
    sub_800B9B08(a1, a2, a3);
    return 0;
  }
  if ( *a3 != 1 || (v12 = sub_800B9B58(a1, (int)a2, a3) == 0, result = 0, !v12) )
  {
    --a3[1];
    if ( *((char *)a3 + 2) < 0 )
    {
      *a3 = 0;
      return 0;
    }
    if ( sub_800BB240(a1, v9) || (v12 = !sub_800BB240(a1, v10), result = 0, !v12) )
    {
      result = 0;
      if ( *(unsigned __int8 *)(*(_DWORD *)(a1 + 304) + 34) >= (unsigned int)a4 )
      {
        if ( sub_800BAE00(a1, (int)a2, (int)a3) != 0 && sub_800BB16C(a1, (int)a2) )
        {
          sub_800BB1F4(a1, v9, v10);
          *a3 = 0;
          return 1;
        }
        return 0;
      }
    }
  }
  return result;
}

