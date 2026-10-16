// sub_800FF304
int __fastcall sub_800FF304(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(char *)(v2 + 78) != *(unsigned __int8 *)(a1 + 4) + 4 )
  {
    ++*(_BYTE *)(a1 + 5);
    sub_80025A50(a1, 1u);
  }
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v2 + 1);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  result = *(unsigned __int16 *)&aPpPp0_0[2 * *(__int16 *)(a1 + 12) + 6 + 2 * *(unsigned __int8 *)(v2 + 79)];
  *(_WORD *)(a1 + 16) = result;
  return result;
}

