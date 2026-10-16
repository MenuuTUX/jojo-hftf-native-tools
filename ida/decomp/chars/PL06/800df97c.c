// sub_800DF97C
int __fastcall sub_800DF97C(int a1)
{
  int (**v1)(); // $v0

  if ( *(_BYTE *)(a1 + 513) != 0 )
    v1 = off_800E9698;
  else
    v1 = off_800E9680;
  return v1[*(unsigned __int8 *)(a1 + 518)]();
}

