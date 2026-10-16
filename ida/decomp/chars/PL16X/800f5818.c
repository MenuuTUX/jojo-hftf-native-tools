// sub_800F5818
int __fastcall sub_800F5818(int a1)
{
  if ( sub_800F7244(a1, &dword_800FBFFC, a1 + 800) == 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800F58C0(a1, 9);
  return 1;
}

