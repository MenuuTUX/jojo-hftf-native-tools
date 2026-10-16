// sub_800DFA14
int __fastcall sub_800DFA14(int a1)
{
  if ( (*(_BYTE *)(a1 + 318) & 1) == 0 && (*(_WORD *)(a1 + 470) & 0x80) != 0 )
    return sub_800DF520(a1);
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  if ( *(_WORD *)(a1 + 110) == 35 )
    return sub_800AF7EC(a1);
  return sub_800E381C();
}

