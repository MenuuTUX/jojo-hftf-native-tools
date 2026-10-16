// sub_800E0D74
int __fastcall sub_800E0D74(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $v0
  int v5; // $v1
  int v6; // $a0
  int v7; // $v1
  int v8; // $v1
  int v9; // $a0
  int v10; // $v0
  int *v11; // $a1

  v2 = a1 + 396;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 8) != 1 )
      return result;
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    if ( *(_BYTE *)(a1 + 78) == 2 )
    {
      v5 = *(unsigned __int8 *)(a1 + 518);
      if ( v5 == 5 )
        return sub_800E0054(a1, 2u);
      if ( *(unsigned __int8 *)(a1 + 518) < 6u )
      {
        if ( v5 != 1 )
          goto LABEL_19;
        v7 = *(unsigned __int8 *)(v2 + 1);
        if ( v7 != 2 )
        {
          v6 = a1;
          if ( v7 != 3 )
            goto LABEL_19;
          return sub_800E0054(v6, 3u);
        }
        return sub_800E0054(a1, 2u);
      }
      v6 = a1;
      if ( v5 == 6 )
        return sub_800E0054(v6, 3u);
    }
LABEL_19:
    v8 = *(char *)(a1 + 77);
    if ( v8 == 1 )
    {
      v9 = a1;
      v10 = *(unsigned __int8 *)(a1 + 519);
      v11 = &dword_800E5804;
    }
    else
    {
      result = -1;
      if ( v8 < 2 )
      {
        if ( v8 == -1 )
          return sub_800AF7EC(a1);
        return result;
      }
      result = 3;
      if ( v8 != 2 )
      {
        if ( v8 == 3 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          *(_DWORD *)(a1 + 112) = 0;
          *(_DWORD *)(a1 + 120) = 0;
        }
        return result;
      }
      v9 = a1;
      v10 = *(unsigned __int8 *)(a1 + 519);
      v11 = dword_800E5808;
    }
    *(_BYTE *)(v9 + 77) = 0;
    return sub_800E4360(v9, &v11[2 * v10]);
  }
  v4 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 8) = 1;
  sub_800268BC(a1, (int)*(&off_800E5D38 + v4));
  sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 42);
  sub_800BB30C(a1);
  if ( *(_BYTE *)(a1 + 518) == 1 )
  {
    *(_BYTE *)(v2 + 1) = 0;
    *(_WORD *)(a1 + 616) = 6;
    *(_WORD *)(a1 + 702) = 0;
    *(_WORD *)(a1 + 716) = 0;
  }
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  return sub_800C7194(a1, 1u, 48);
}

