// sub_800E4144
int __fastcall sub_800E4144(int a1)
{
  int v2; // $v1
  char v3; // $a0
  int v4; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 11) = v3;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x20100 && *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  v4 = *(unsigned __int8 *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 0;
  result = v4 + 1;
  *(_BYTE *)(a1 + 5) = result;
  return result;
}

