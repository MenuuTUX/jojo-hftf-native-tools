// sub_800BA7AC
int __fastcall sub_800BA7AC(int a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v5; // $a1
  int v6; // $s3
  int v7; // $s4
  int v8; // $v1
  unsigned __int16 v10; // $v1
  int result; // $v0
  unsigned __int16 v12; // $v0
  unsigned __int16 *v13; // $v1
  int v14; // $v1
  unsigned __int16 v15; // $v1
  int v16; // $v1

  v5 = *(unsigned __int16 *)(a1 + 460);
  v6 = *(unsigned __int16 *)(a1 + 470);
  v7 = *(unsigned __int16 *)(a1 + 462) & ~v5;
  v8 = *a3;
  if ( *a3 == 0 )
  {
    if ( ((unsigned __int16)v5 & a2[5] & 0xF000) != 0 )
    {
      *a3 = 1;
      v10 = *a2;
      a3[4] = 5;
      a3[5] = v10;
      a3[1] = a2[4];
      if ( *(_BYTE *)(a1 + 514) != 0 )
        a3[1] = 2;
      return 0;
    }
    goto LABEL_17;
  }
  if ( v8 == 1 )
  {
    if ( ((unsigned __int16)v5 & a2[a3[4]] & 0xF000) != 0 )
    {
      --a3[1];
      result = 0;
      if ( *((char *)a3 + 2) < 0 )
        a3[1] = 0;
      return result;
    }
    if ( a3[1] == 0 )
    {
      ++*a3;
      v12 = a3[5] - 1;
      v13 = &a2[a3[4]];
LABEL_15:
      a3[5] = v12;
      v15 = v13[1];
      a3[4] += 2;
      a3[1] = v15;
      return 0;
    }
    goto LABEL_17;
  }
  if ( v8 == 2 )
  {
    --a3[1];
    if ( *((char *)a3 + 2) >= 0 )
    {
      result = 0;
      if ( ((unsigned __int16)v5 & a2[a3[4]] & 0xF000) == 0 )
        return result;
      v14 = a3[4];
      ++*a3;
      v13 = &a2[v14];
      v12 = a3[5] - 1;
      goto LABEL_15;
    }
LABEL_17:
    *a3 = 0;
    return 0;
  }
  --a3[1];
  if ( *((char *)a3 + 2) < 0 )
    goto LABEL_17;
  v16 = LOBYTE(a2[a3[4]]);
  if ( (v6 & v16) != 0 || (result = 0, (v7 & v16) != 0) )
  {
    if ( sub_800BAE00(a1, (int)a2, (int)a3) != 0 && sub_800BB16C(a1, (int)a2) )
    {
      sub_800BB1B8(a1, v6, v7);
      *a3 = 0;
      return 1;
    }
    return 0;
  }
  return result;
}

