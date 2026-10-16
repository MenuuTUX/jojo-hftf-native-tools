// sub_800E4E84
int __fastcall sub_800E4E84(int a1)
{
  int v2; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 517) == 0
    || *(_BYTE *)(v2 + 5) != 1
    || *(_BYTE *)(v2 + 6) != 0
    || *(_BYTE *)(v2 + 506) != 8
    || *(_BYTE *)(v2 + 518) != 7
    || (*(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + *((_BYTE *)&dword_800E5B7C + *(unsigned __int8 *)(a1 + 4)),
        *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106),
        *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110),
        result = (unsigned __int8)byte_80066CA2,
        byte_80066CA2 == 0)
    && (result = *(char *)(v2 + 325), *(_BYTE *)(v2 + 325) == 0)
    && (sub_80026A04(a1), result = -1, *(char *)(a1 + 77) == -1) )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

