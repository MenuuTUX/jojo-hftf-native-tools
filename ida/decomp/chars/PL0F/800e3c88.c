// sub_800E3C88
int __fastcall sub_800E3C88(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 4) == 2 )
    v1 = off_800E77E0;
  else
    v1 = off_800E77C4;
  return v1[*(unsigned __int8 *)(a1 + 8)]();
}

