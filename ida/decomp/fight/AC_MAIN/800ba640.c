// sub_800BA640
int __fastcall sub_800BA640(int a1, int a2, _WORD *a3)
{
  int v6; // $s1
  __int16 v7; // $v1
  int v8; // $v1
  __int16 v9; // $a0
  int result; // $v0

  v6 = *(_WORD *)(a1 + 460) & 0xB0;
  if ( *a3 != 0 )
  {
    if ( *a3 == 1 )
    {
      v8 = (unsigned __int16)a3[4];
      v9 = a3[1] - 1;
      a3[1] = v9;
      if ( (v8 & v6) == v8 )
      {
        result = 0;
        if ( v9 != 0 )
          return result;
        ++*a3;
        return 0;
      }
    }
    else
    {
      ++a3[1];
      if ( *((_BYTE *)a3 + 2) == 0 )
        a3[1] = 255;
      if ( (unsigned __int16)(a3[4] & v6) == (unsigned __int16)a3[4] )
        return 0;
      if ( sub_800BAE00(a1, a2, (int)a3) != 0 )
      {
        result = 1;
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_BYTE *)(a1 + 520) = 0;
          *a3 = 0;
          return result;
        }
      }
    }
  }
  else if ( sub_800BA770(a1, *(_WORD *)(a1 + 460) & 0xB0) )
  {
    v7 = *a3;
    a3[1] = 30;
    a3[4] = v6;
    *a3 = v7 + 1;
    return 0;
  }
  *a3 = 0;
  return 0;
}

