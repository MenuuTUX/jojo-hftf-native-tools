// sub_800F5D78
int __fastcall sub_800F5D78(int a1, int a2)
{
  int (**v2)[17]; // $v1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) != 0 )
    v2 = (int (**)[17])&off_800FFBAC;
  else
    v2 = off_800FF75C;
  return sub_800268BC(a1, (int)v2[a2]);
}

