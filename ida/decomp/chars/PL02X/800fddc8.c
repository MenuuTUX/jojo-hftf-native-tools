// sub_800FDDC8
int __fastcall sub_800FDDC8(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  v3 = *(char *)(a1 + 77);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( v3 == -1
    || (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || (result = *(unsigned __int8 *)(a1 + 7), *(unsigned __int8 *)(v2 + 506) != result) )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

