// sub_800F5240
int __fastcall sub_800F5240(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = -*((unsigned __int16 *)&loc_800F4800 + *(unsigned __int8 *)(a1 + 4));
  else
    LOWORD(v2) = *((_WORD *)&loc_800F4800 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 114) = v2;
  sub_800F9EB0(a1);
  *(_WORD *)(a1 + 238) = 48;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 240) = 36;
  sub_800BB2A4(a1, 14);
  sub_800268BC(a1, (int)off_800FCB38);
  return sub_800258F0(a1, 2u);
}

