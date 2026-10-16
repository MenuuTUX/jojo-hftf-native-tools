// sub_800F593C
int __fastcall sub_800F593C(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
    v1 = off_800FEF10;
  else
    v1 = off_800FEEF8;
  return v1[*(unsigned __int8 *)(a1 + 518)]();
}

