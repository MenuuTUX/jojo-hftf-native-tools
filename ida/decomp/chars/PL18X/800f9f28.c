// sub_800F9F28
int __fastcall sub_800F9F28(int a1)
{
  int v1; // $v1
  int v2; // $a1
  int v3; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(*(_DWORD *)(v1 + 128) + 372);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100 && *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 0;
  result = v3 + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

