// sub_800FBBCC
int __fastcall sub_800FBBCC(int a1)
{
  unsigned int v2; // $v1
  int v3; // $s1
  char v4; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 224);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 < 0x40 )
  {
    *(_BYTE *)(a1 + 224) = v2 + 8;
    v4 = *(_BYTE *)(a1 + 232) + 8;
    *(_BYTE *)(a1 + 228) += 8;
    *(_BYTE *)(a1 + 232) = v4;
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    sub_80026A04(a1);
    if ( *((unsigned __int8 *)&unk_800FD130 + 2 * *(char *)(v3 + 78)) != *(unsigned __int8 *)(a1 + 4) + 14
      || (result = *(unsigned __int8 *)(v3 + 517), *(_BYTE *)(v3 + 517) != 0) )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  return result;
}

