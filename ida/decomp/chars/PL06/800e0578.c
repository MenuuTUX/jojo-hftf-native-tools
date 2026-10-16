// sub_800E0578
int __fastcall sub_800E0578(int a1, int a2)
{
  int (**v2)[17]; // $v1

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) != 0 )
    v2 = (int (**)[17])&off_800EA3AC;
  else
    v2 = off_800E9F5C;
  return sub_800268BC(a1, (int)v2[a2]);
}

