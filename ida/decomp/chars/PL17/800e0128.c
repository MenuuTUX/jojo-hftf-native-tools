// sub_800E0128
int __fastcall sub_800E0128(int a1)
{
  if ( sub_800E20E8(a1, &dword_800E7288, a1 + 800) == 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800E01D0(a1, 9);
  return 1;
}

