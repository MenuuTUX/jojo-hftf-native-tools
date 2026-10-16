// sub_800F53D4
int __fastcall sub_800F53D4(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $v1
  char v6; // $v0
  unsigned __int8 v7; // $v0
  int (**v8)[38]; // $v1
  int v9; // $v0
  int v10; // $a0
  int v11; // $v0
  char *v12; // $v1
  int v13; // $v0
  bool v14; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = a1 + 396;
  if ( v2 == 1 )
  {
LABEL_18:
    sub_80026A04(a1);
    v9 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v9;
    result = v9 << 16;
    if ( result == 0 )
    {
      sub_800F6BA8(a1, *(unsigned __int8 *)(v3 + 3), 0);
      v10 = 8 * *(unsigned __int8 *)(v3 + 3);
      v11 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v11;
      v12 = (char *)&off_800F8808 + v10;
      if ( v11 << 16 != 0 )
      {
        result = (unsigned __int8)v12[6];
      }
      else
      {
        ++*(_BYTE *)(a1 + 8);
        result = (unsigned __int8)v12[7];
      }
      *(_WORD *)(a1 + 14) = result;
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    result = 63;
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 8) = 1;
    sub_800268BC(a1, off_800F89B8);
    sub_800BB2A4(a1, 12);
    sub_800BB30C(a1);
    v5 = *(unsigned __int8 *)(a1 + 518);
    if ( v5 == 2 )
    {
      v6 = 3;
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 518) < 3u )
      {
        if ( v5 == 1 )
          *(_BYTE *)(v3 + 3) = 0;
        goto LABEL_17;
      }
      v6 = 6;
      if ( v5 != 3 )
      {
LABEL_17:
        v7 = *(_BYTE *)(v3 + 3) + *(_BYTE *)(a1 + 519);
        *(_BYTE *)(v3 + 3) = v7;
        v8 = &off_800F8808 + 2 * v7;
        *(_WORD *)(a1 + 12) = *((unsigned __int8 *)v8 + 4);
        *(_WORD *)(a1 + 14) = *((unsigned __int8 *)v8 + 5);
        sub_800F4A0C(a1);
        goto LABEL_18;
      }
    }
    *(_BYTE *)(v3 + 3) = v6;
    goto LABEL_17;
  }
  result = 3;
  if ( v2 == 2 )
  {
    sub_80026A04(a1);
    v13 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v13;
    v14 = v13 << 16 != 0;
    result = 35;
    if ( !v14 )
    {
      if ( *(_WORD *)(a1 + 110) == 35 )
      {
        *(_DWORD *)(a1 + 108) = 2293760;
        return sub_800AF7EC(a1);
      }
      else
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
    }
  }
  else if ( v2 == 3 )
  {
    sub_80026A04(a1);
    *(_WORD *)(a1 + 110) -= 8;
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800B2744(a1);
  }
  return result;
}

