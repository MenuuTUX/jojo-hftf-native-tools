// sub_800E060C
int __fastcall sub_800E060C(int a1)
{
  if ( sub_800E2504(a1, &dword_800E7594, a1 + 800) == 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800E06B4(a1, 9);
  return 1;
}

