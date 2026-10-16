// sub_800E1108
int __fastcall sub_800E1108(int a1)
{
  unsigned int v2; // $a0
  int result; // $v0
  int v4; // $a0
  BOOL v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  char v8; // $v0
  int *v9; // $a1

  sub_80026A04(a1);
  v2 = *(unsigned __int8 *)(a1 + 7);
  result = v2 < 2;
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
    {
      result = -1;
      if ( v2 == 2 && *(char *)(a1 + 77) == -1 )
        *(_BYTE *)(a1 + 5) = 2;
      return result;
    }
    if ( *(_BYTE *)(a1 + 7) != 0 )
      return result;
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    if ( v4 != 0 )
      v5 = *(__int16 *)(a1 + 106) < *(__int16 *)(a1 + 122);
    else
      v5 = *(__int16 *)(a1 + 122) < *(__int16 *)(a1 + 106);
    if ( !v5 )
    {
      v6 = *(_WORD *)(a1 + 122);
      *(_BYTE *)(a1 + 7) = 1;
      *(_WORD *)(a1 + 106) = v6;
      sub_800BB2A4(a1, 7);
      sub_800268BC(a1, off_800E72F0);
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v7;
  if ( BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 50) = 12;
    *(_WORD *)(a1 + 238) = 100;
    *(_WORD *)(a1 + 240) = 100;
    v8 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)(a1 + 7) = v8 + 1;
    v9 = (int *)off_800E72A8;
    return sub_800268BC(a1, (int)v9);
  }
  if ( *(_BYTE *)(a1 + 313) != 0 || (result = v7 << 16, v7 << 16 == 0) )
  {
    *(_BYTE *)(a1 + 7) = 2;
    *(_WORD *)(a1 + 238) = 100;
    *(_WORD *)(a1 + 240) = 100;
    *(_BYTE *)(a1 + 1) = 1;
    sub_800BB2A4(a1, 8);
    v9 = (int *)off_800E72F4;
    return sub_800268BC(a1, (int)v9);
  }
  return result;
}

