// sub_800E0018
int __fastcall sub_800E0018(int a1)
{
  if ( sub_800E1A44(a1, &dword_800E67FC, a1 + 800) == 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800E00C0(a1, 9);
  return 1;
}

