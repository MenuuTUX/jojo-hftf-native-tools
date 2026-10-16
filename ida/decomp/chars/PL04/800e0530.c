// sub_800E0530
int __fastcall sub_800E0530(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 396) != 0 )
    v1 = off_800E9A94;
  else
    v1 = off_800E9A88;
  return v1[*(unsigned __int8 *)(a1 + 8)]();
}

