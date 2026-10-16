// sub_800F6C98
int __fastcall sub_800F6C98(int a1)
{
  int v1; // $v0
  bool v2; // dc
  char v3; // $v0

  v1 = *(unsigned __int8 *)(a1 + 8);
  v2 = v1 != 0;
  v3 = v1 + 1;
  if ( v2 )
    return sub_800AF7EC(a1);
  *(_BYTE *)(a1 + 8) = v3;
  return sub_800268BC(a1, off_800FF784);
}

