// sub_800DFEA8
int __fastcall sub_800DFEA8(int a1)
{
  if ( sub_800E10D8(a1, &dword_800E4958, a1 + 800) == 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800DFF68(a1, 0);
  return 1;
}

