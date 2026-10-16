// sub_800F517C
int __fastcall sub_800F517C(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
    v1 = off_800FEE98;
  else
    v1 = off_800FEE80;
  return v1[*(unsigned __int8 *)(a1 + 518)]();
}

