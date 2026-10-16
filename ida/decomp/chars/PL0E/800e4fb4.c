// sub_800E4FB4
int __fastcall sub_800E4FB4(int a1)
{
  int v2; // $a1
  int result; // $v0
  char v4; // $v1
  int v5; // $a0
  __int16 v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 78) != 0 && (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 )
  {
    v4 = *(_BYTE *)(a1 + 4);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + v4;
    if ( v4 == 1 )
      *(_BYTE *)(a1 + 4) = -1;
    else
      *(_BYTE *)(a1 + 4) = 1;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + HIWORD(dword_800E6A28[*(char *)(v2 + 78)]);
    if ( v5 != 0 )
      v6 = *(_WORD *)(a1 + 106) - LOWORD(dword_800E6A28[*(char *)(v2 + 78)]);
    else
      v6 = *(_WORD *)(a1 + 106) + LOWORD(dword_800E6A28[*(char *)(v2 + 78)]);
    *(_WORD *)(a1 + 106) = v6;
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 5) = 3;
    return 3;
  }
  return result;
}

