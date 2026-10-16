// sub_800FA0D4
int __fastcall sub_800FA0D4(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int result; // $v0
  char v5; // $v1
  int v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) == 0 || (v3 = *(__int16 *)(a1 + 14)) == 8 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  else
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
    result = -2146435072;
    if ( byte_80066CA2 == 0 )
    {
      v5 = aPpPp0_0[v3];
      v6 = *(unsigned __int16 *)(a1 + 14);
      *(_BYTE *)(a1 + 224) = v5;
      result = v6 + 1;
      *(_WORD *)(a1 + 14) = result;
      *(_BYTE *)(a1 + 228) = v5;
      *(_BYTE *)(a1 + 232) = v5;
    }
  }
  return result;
}

