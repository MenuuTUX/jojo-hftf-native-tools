// sub_800F9488
int __fastcall sub_800F9488(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 4) == 2 )
    v1 = off_800FCFE0;
  else
    v1 = off_800FCFC4;
  return v1[*(unsigned __int8 *)(a1 + 8)]();
}

