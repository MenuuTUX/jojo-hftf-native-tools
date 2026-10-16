// sub_800BA430
int __fastcall sub_800BA430(int a1, __int16 *a2, _WORD *a3)
{
  int v6; // $a1
  char v7; // $s4
  char v8; // $s5
  __int16 v9; // $v1
  __int16 v10; // $v1
  int result; // $v0
  bool v12; // dc
  int v13; // $v1
  int v14; // $a0
  int v15; // $a0
  BOOL v16; // $v0

  v6 = *(unsigned __int16 *)(a1 + 470);
  v7 = *(_WORD *)(a1 + 462) & ~(unsigned __int8)*(_WORD *)(a1 + 460) & 0xB0;
  v8 = v6 & 0xB0;
  if ( *a3 == 0 )
  {
    if ( v6 == (unsigned __int16)a2[4] )
    {
      ++*a3;
      v9 = *a2;
      a3[4] = 5;
      a3[1] = 12;
      a3[5] = v9 - 1;
      return 0;
    }
LABEL_11:
    *a3 = 0;
    return 0;
  }
  if ( *a3 != 1 )
  {
    --a3[1];
    if ( *((char *)a3 + 2) < 0 )
      goto LABEL_11;
    if ( ((unsigned __int16)v6 & (unsigned __int16)a2[(unsigned __int16)a3[4]]) == 0 )
      return 0;
    v12 = sub_800BAE00(a1, (int)a2, (int)a3) == 0;
    result = 0;
    if ( v12 )
      return result;
    v13 = *(char *)(a1 + 311);
    if ( *(_BYTE *)(a1 + 311) == 0 || v13 == 11 || (v14 = a1, v13 == 14) )
    {
      if ( *(_BYTE *)(a1 + 361) != 0 )
      {
        v15 = a1;
        if ( byte_80066CA2 != 0 )
          goto LABEL_21;
      }
      v14 = a1;
    }
    v16 = sub_800BB16C(v14, (int)a2);
    v15 = a1;
    if ( !v16 )
      return 0;
LABEL_21:
    sub_800BB1B8(v15, v8, v7);
    *a3 = 0;
    return 1;
  }
  --a3[1];
  if ( *((char *)a3 + 2) < 0 )
    goto LABEL_11;
  if ( (unsigned __int16)v6 == (unsigned __int16)a2[(unsigned __int16)a3[4]] )
  {
    a3[1] = 12;
    v10 = a3[4] + 1;
    --a3[5];
    a3[4] = v10;
  }
  result = 0;
  if ( a3[5] == 0 )
  {
    ++*a3;
    return 0;
  }
  return result;
}

