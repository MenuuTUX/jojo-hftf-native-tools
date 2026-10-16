// sub_800F6A90
int __fastcall sub_800F6A90(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int result; // $v0
  BOOL v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $a0
  unsigned __int8 v10; // $v0
  __int16 v11; // $v0
  char v12; // $v0
  int *v13; // $a1
  char v14; // $v0
  int v15; // $v0
  int v16; // $a0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( v3 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
    {
      result = -1;
      if ( v3 == 2 && *(char *)(a1 + 77) == -1 )
        *(_BYTE *)(a1 + 5) = 2;
      return result;
    }
    result = -1;
    if ( *(_BYTE *)(a1 + 7) != 0 || *(char *)(a1 + 77) != -1 )
      return result;
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 301);
    sub_800268BC(a1, off_800FCA98);
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_WORD *)(a1 + 14) = 2;
      *(_BYTE *)(a1 + 8) = 1;
    }
    v5 = *(__int16 *)(v2 + 106) < *(__int16 *)(a1 + 106);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
    {
      *(_WORD *)(a1 + 14) = 2;
      *(_BYTE *)(a1 + 8) = 0;
    }
    v5 = *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106);
  }
  if ( v5 )
  {
    v6 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v6;
    if ( v6 == -1 )
    {
      v7 = -*(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 120) = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 116) = v7;
    }
  }
  v8 = *(_DWORD *)(a1 + 112);
  v9 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 104) += v8;
  if ( v8 != v9 )
    *(_DWORD *)(a1 + 112) = v8 + *(_DWORD *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 0 )
  {
    sub_80024104(a1, 301);
    *(_BYTE *)(a1 + 11) = *(_DWORD *)(a1 + 120) == 0x4000;
  }
  v10 = *(_BYTE *)(a1 + 4) - 1;
  *(_BYTE *)(a1 + 4) = v10;
  if ( v10 == 255 )
  {
    v11 = *(_WORD *)(a1 + 12);
    *(_BYTE *)(a1 + 4) = 45;
    *(_WORD *)(a1 + 12) = v11 - 1;
  }
  if ( BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 50) = 12;
    *(_WORD *)(a1 + 238) = 100;
    *(_WORD *)(a1 + 240) = 100;
    v12 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 7) = v12 + 1;
    v13 = (int *)off_800FCAA8;
    return sub_800268BC(a1, (int)v13);
  }
  if ( *(_BYTE *)(a1 + 313) != 0 || (result = *(__int16 *)(a1 + 12), *(_WORD *)(a1 + 12) == 0) )
  {
    v14 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 238) = 100;
    *(_WORD *)(a1 + 240) = 100;
    *(_BYTE *)(a1 + 7) = v14 + 1;
    v15 = sub_800FA27C(a1);
    v16 = a1;
    if ( v15 == 0 && *(_BYTE *)(a1 + 313) == 0 )
    {
      sub_80024104(a1, 290);
      v16 = a1;
    }
    *(_BYTE *)(a1 + 1) = 1;
    sub_800BB2A4(v16, 8);
    v13 = (int *)off_800FCAF4;
    return sub_800268BC(a1, (int)v13);
  }
  return result;
}

