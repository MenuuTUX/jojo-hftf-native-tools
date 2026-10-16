// sub_800E188C
int __fastcall sub_800E188C(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $a1
  int result; // $v0
  int v6; // $a0
  int v7; // $v0
  __int16 v8; // $v0
  bool v9; // dc

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 348);
  if ( v3 == 1 )
  {
    v6 = a1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      *(_BYTE *)(a1 + 77) = 0;
      *(_WORD *)(a1 + 12) = 30;
      return 30;
    }
    return sub_80026A04(v6);
  }
  if ( v3 < 2 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_DWORD *)(v4 + 348) = a1;
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(v2 + 543) = 0;
    return sub_800268BC(a1, (int)off_800E801C);
  }
  result = 3;
  if ( v3 == 2 )
  {
    v7 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v7;
    result = v7 << 16;
    if ( result != 0 )
      return result;
    if ( *(_BYTE *)(a1 + 517) == 0 )
    {
      *(_BYTE *)(v2 + 5) = 1;
      *(_WORD *)(v2 + 6) = (unsigned __int8)v3;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 354) = 1;
      *(_BYTE *)(v2 + 517) = 1;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v2 + 507) = 0;
      v8 = *(_WORD *)(a1 + 106);
      *(_BYTE *)(a1 + 507) = 0;
      *(_WORD *)(v2 + 106) = v8;
      *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
    }
    v6 = a1;
    ++*(_BYTE *)(a1 + 8);
    return sub_80026A04(v6);
  }
  if ( v3 == 3 )
  {
    v9 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v9 )
    {
      v6 = a1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(v6);
    }
  }
  return result;
}

