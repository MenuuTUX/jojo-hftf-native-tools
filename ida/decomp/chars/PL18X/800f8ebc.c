// sub_800F8EBC
int __fastcall sub_800F8EBC(int a1)
{
  int v2; // $s2
  int v3; // $v1
  int v4; // $a1
  int v5; // $a0
  int result; // $v0
  int v7; // $v1
  int v8; // $s0
  int v9; // $v0
  int v10; // $s0
  int v11; // $v1
  int v12; // $v1
  int v13; // $s0
  int i; // $a0
  int v15; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v3 + 380);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  v5 = *(unsigned __int8 *)(v3 + 5);
  if ( v5 == 1 && *(_BYTE *)(v3 + 6) != 0 || v5 == 2 || *(_BYTE *)(v4 + 5) == 2 )
  {
    sub_80025A50(a1, 2u);
    *(_BYTE *)(a1 + 1) = 0;
    sub_800268BC(a1, (int)off_800FC8E4);
    *(_WORD *)(a1 + 5) = 2;
    *(_BYTE *)(a1 + 354) = 0;
    return 2;
  }
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 292);
      if ( v10 == 0 )
      {
        ++*(_BYTE *)(a1 + 5);
        return sub_80025A50(a1, 2u);
      }
      v11 = *(_DWORD *)(v10 + 292);
      *(_DWORD *)(a1 + 292) = v11;
      if ( v11 != 0 )
        *(_DWORD *)(v11 + 296) = a1;
      *(_WORD *)(a1 + 114) = *(_WORD *)(v10 + 114);
      *(_WORD *)(a1 + 118) = *(_WORD *)(v10 + 118);
      sub_80025A50(v10, 1u);
      sub_80025724(v10);
      if ( *(_DWORD *)(a1 + 292) == 0 )
        *(_DWORD *)(v2 + 128) = 0;
    }
    else if ( *(_BYTE *)(a1 + 139) != 0 )
    {
      --*(_BYTE *)(a1 + 139);
      v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 5);
      result = 8;
      if ( v7 == 0 )
      {
        *(_BYTE *)(a1 + 139) = 0;
        return result;
      }
      *(_DWORD *)(v7 + 128) = a1;
      *(_WORD *)(v7 + 114) = 8;
      *(_WORD *)(v7 + 118) = 0;
      v8 = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(a1 + 292) = v7;
      *(_DWORD *)(v8 + 296) = v7;
      *(_DWORD *)(v7 + 296) = a1;
      *(_DWORD *)(v7 + 292) = v8;
      if ( *(_BYTE *)(a1 + 140) != 0 )
        v9 = *(_DWORD *)(a1 + 120) + 0x80000;
      else
        v9 = *(_DWORD *)(a1 + 120) - 0x80000;
      *(_DWORD *)(a1 + 120) = v9;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      sub_800268BC(a1, off_800FC8E8);
    }
  }
  result = sub_80026A04(a1);
  v12 = *(unsigned __int16 *)(v2 + 106);
  v13 = *(_DWORD *)(v2 + 128);
  for ( i = *(unsigned __int16 *)(v2 + 110); v13 != 0; i = result )
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v12 += *(unsigned __int16 *)(v13 + 114);
    else
      v12 -= *(unsigned __int16 *)(v13 + 114);
    v15 = *(unsigned __int16 *)(v13 + 118);
    *(_WORD *)(v13 + 106) = v12;
    *(_BYTE *)(v13 + 1) = 1;
    result = i + v15;
    *(_WORD *)(v13 + 110) = result;
    v13 = *(_DWORD *)(v13 + 296);
  }
  return result;
}

