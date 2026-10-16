// sub_800DFAF4
int __fastcall sub_800DFAF4(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = -*((unsigned __int16 *)&loc_800DF000 + *(unsigned __int8 *)(a1 + 4));
  else
    LOWORD(v2) = *((_WORD *)&loc_800DF000 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 114) = v2;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 240) = 79;
  sub_800E46B0(a1);
  sub_800BB2A4(a1, 15);
  sub_800268BC(a1, off_800E733C);
  return sub_800258F0(a1, 2u);
}

