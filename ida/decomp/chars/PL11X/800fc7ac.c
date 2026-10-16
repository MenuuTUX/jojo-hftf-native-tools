// sub_800FC7AC
int __fastcall sub_800FC7AC(int a1)
{
  int v2; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) == 0
    || *((_BYTE *)&unk_800FD130 + 2 * *(char *)(v2 + 78)) != 11
    || (*(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106),
        *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 16,
        *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50),
        result = (unsigned __int8)byte_80066CA2,
        byte_80066CA2 == 0)
    && (sub_80026A04(a1), result = -1, *(char *)(a1 + 77) == -1) )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

