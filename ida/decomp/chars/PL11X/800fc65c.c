// sub_800FC65C
int __fastcall sub_800FC65C(int a1)
{
  int v2; // $a0
  int result; // $v0
  __int16 v4; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( (unsigned int)*((unsigned __int8 *)&unk_800FD130 + 2 * *(char *)(v2 + 78)) - 9 < 2 )
  {
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v4 = *(_WORD *)(v2 + 106) - 8;
    else
      v4 = *(_WORD *)(v2 + 106) + 8;
    *(_WORD *)(a1 + 106) = v4;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 11;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
    sub_800FD0E0(a1);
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

