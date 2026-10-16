// sub_800F9764
int __fastcall sub_800F9764(int a1)
{
  int v1; // $v1

  v1 = *(unsigned __int8 *)(a1 + 136);
  *(_BYTE *)(a1 + 8) = 1;
  if ( v1 == 5 )
    return sub_800F95BC(a1);
  else
    return sub_800F9574(a1);
}

