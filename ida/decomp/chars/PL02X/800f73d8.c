// sub_800F73D8
int __fastcall sub_800F73D8(int a1)
{
  int v1; // $v1
  int *v2; // $a1

  v1 = *(unsigned __int8 *)(a1 + 507);
  ++*(_BYTE *)(a1 + 8);
  if ( v1 == 2 )
    v2 = (int *)off_800FFE18[0];
  else
    v2 = (int *)off_800FFE08;
  return sub_800268BC(a1, (int)v2);
}

