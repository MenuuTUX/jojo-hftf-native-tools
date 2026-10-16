// sub_800F5994
int __fastcall sub_800F5994(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 508) != 0 )
    v1 = off_800FEF58;
  else
    v1 = off_800FEF28;
  return v1[*(unsigned __int8 *)(a1 + 519)]();
}

