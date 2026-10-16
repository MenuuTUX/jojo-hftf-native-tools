// sub_800E74F0
int __fastcall sub_800E74F0(int a1)
{
  int v2; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *((_BYTE *)&unk_800E7930 + 2 * *(char *)(v2 + 78)) == 12
    && ((*(_BYTE *)(a1 + 4) & 0x80) == 0 || *(_BYTE *)(v2 + 517) != 0) )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
    *(_BYTE *)(a1 + 1) = *(_BYTE *)(v2 + 407);
    sub_800E78E0(a1);
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

