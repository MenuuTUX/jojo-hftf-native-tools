// sub_800DF7DC
int __fastcall sub_800DF7DC(int a1)
{
  int *v2; // $a1

  sub_800BB7BC(a1);
  if ( *(_BYTE *)(a1 + 543) != 0 && *(_BYTE *)(a1 + 507) != 2 )
    v2 = (int *)off_800EA5E4[0];
  else
    v2 = (int *)off_800EA5EC;
  return sub_800268BC(a1, (int)v2);
}

