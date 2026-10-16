// sub_800F5D30
int __fastcall sub_800F5D30(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 396) != 0 )
    v1 = off_800FF294;
  else
    v1 = off_800FF288;
  return v1[*(unsigned __int8 *)(a1 + 8)]();
}

