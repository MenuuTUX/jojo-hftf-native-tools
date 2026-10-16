// sub_800F56A8
int __fastcall sub_800F56A8(int a1)
{
  if ( sub_800F68D8(a1, &dword_800FA158, a1 + 800) == 0 )
    return 0;
  *(_WORD *)(a1 + 616) = 0;
  sub_800F5768(a1, 0);
  return 1;
}

