// sub_800F86B0
int __fastcall sub_800F86B0(int a1)
{
  if ( *(_BYTE *)(a1 + 77) != 2 )
    return sub_800F7BA4(a1);
  *(_BYTE *)(a1 + 77) = 0;
  return sub_800BB2A4(a1, 55);
}

