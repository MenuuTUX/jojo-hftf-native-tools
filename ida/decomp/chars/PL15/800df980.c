// sub_800DF980
int __fastcall sub_800DF980(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $a0
  int v5; // $v1
  __int16 v6; // $v0
  int v7; // $a0
  int v8; // $v1
  int *v9; // $a1
  int v10; // $a0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v1
  char v14; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(unsigned __int16 *)(a1 + 14) - 1;
    if ( *(_WORD *)(a1 + 14) != 0 )
    {
      *(_WORD *)(a1 + 14) = result;
      return result;
    }
    v4 = *(_DWORD *)(a1 + 116);
    v5 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    v6 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    *(_DWORD *)(a1 + 108) = v5 + v4;
    v7 = 0x10000;
    if ( v6 != -1 )
      return sub_80026A04(a1);
    v8 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 8);
    if ( v8 != 0 )
      v7 = -65536;
    *(_DWORD *)(a1 + 124) = 0x10000;
    *(_DWORD *)(a1 + 120) = v7;
    v9 = (int *)off_800E1D24;
    goto LABEL_21;
  }
  if ( v2 != 1 )
  {
    if ( v2 != 2 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
    sub_800B428C((_DWORD *)a1);
    if ( *(__int16 *)(a1 + 110) < 35 )
      return sub_80026A04(a1);
    v14 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 8) = v14 + 1;
    v9 = (int *)off_800E1D3C;
LABEL_21:
    sub_800268BC(a1, (int)v9);
    return sub_80026A04(a1);
  }
  sub_800B428C((_DWORD *)a1);
  v10 = 786432;
  if ( *(_BYTE *)(a1 + 313) == 0 && *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  v11 = *(unsigned __int8 *)(a1 + 11);
  ++*(_BYTE *)(a1 + 8);
  if ( v11 != 0 )
    v10 = -786432;
  v12 = *(unsigned __int8 *)(a1 + 11);
  v13 = -32768;
  *(_DWORD *)(a1 + 112) = v10;
  if ( v12 != 0 )
    v13 = 0x8000;
  *(_DWORD *)(a1 + 116) = 786432;
  *(_DWORD *)(a1 + 124) = 0x20000;
  *(_DWORD *)(a1 + 120) = v13;
  return sub_800268BC(a1, off_800E1D38);
}

