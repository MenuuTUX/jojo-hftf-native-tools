// sub_800E34B4
int __fastcall sub_800E34B4(int a1, unsigned __int16 *a2, _WORD *a3)
{
  __int16 v5; // $s3
  __int16 v6; // $a0
  int result; // $v0
  __int16 v9; // $v0
  bool v10; // dc

  v5 = *(_WORD *)(a1 + 460);
  v6 = *(_WORD *)(a1 + 470);
  if ( *a3 == 0 )
  {
    if ( (v6 & 0xB0 & a2[4]) != 0 )
    {
      *a3 = 1;
      a3[5] = a2[5];
      a3[1] = a2[6];
      return 0;
    }
    goto LABEL_7;
  }
  result = 0;
  if ( *a3 != 1 )
    return result;
  --a3[1];
  if ( *((char *)a3 + 2) < 0 )
  {
LABEL_7:
    a3[4] = 0;
    a3[5] = 0;
    a3[1] = 0;
    *a3 = 0;
    return 0;
  }
  result = 0;
  if ( (v6 & 0xB0 & a2[4]) != 0 )
  {
    v9 = a3[5] - 1;
    a3[5] = v9;
    v10 = v9 != 0;
    result = 0;
    if ( !v10 )
    {
      if ( sub_800BAE00(a1, (int)a2, (int)a3) != 0 && sub_800BB16C(a1, (int)a2) )
      {
        sub_800BB1B8(a1, v5, v5);
        *a3 = 0;
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

