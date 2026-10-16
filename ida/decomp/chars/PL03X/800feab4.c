// sub_800FEAB4
int __fastcall sub_800FEAB4(int a1)
{
  int v2; // $a0
  int v3; // $v1
  char v4; // $v1
  int v5; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) != 0 && *(_BYTE *)(v2 + 78) == 39 && (v3 = *(__int16 *)(a1 + 14)) != 8 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
    v4 = aPpPp0_0[v3];
    v5 = *(unsigned __int16 *)(a1 + 14);
    *(_BYTE *)(a1 + 224) = v4;
    result = v5 + 1;
    *(_WORD *)(a1 + 14) = result;
    *(_BYTE *)(a1 + 228) = v4;
    *(_BYTE *)(a1 + 232) = v4;
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

