// sub_800E0194
int __fastcall sub_800E0194(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 508) != 0 )
    v1 = off_800E9758;
  else
    v1 = off_800E9728;
  return v1[*(unsigned __int8 *)(a1 + 519)]();
}

