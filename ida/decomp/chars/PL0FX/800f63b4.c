// sub_800F63B4
int __fastcall sub_800F63B4(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 396) != 0 )
    v1 = off_800FCCFC;
  else
    v1 = off_800FCCF0;
  return v1[*(unsigned __int8 *)(a1 + 8)]();
}

