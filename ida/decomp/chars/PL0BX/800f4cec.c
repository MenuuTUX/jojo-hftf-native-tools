// sub_800F4CEC
int __fastcall sub_800F4CEC(int a1)
{
  int *v1; // $a1

  if ( *(_BYTE *)(a1 + 508) == 1 )
    v1 = (int *)off_800FE5C4[0];
  else
    v1 = (int *)off_800FE5C0;
  return sub_800268BC(a1, (int)v1);
}

