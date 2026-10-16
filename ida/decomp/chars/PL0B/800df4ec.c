// sub_800DF4EC
int __fastcall sub_800DF4EC(int a1)
{
  int *v1; // $a1

  if ( *(_BYTE *)(a1 + 508) == 1 )
    v1 = (int *)off_800E8DC4[0];
  else
    v1 = (int *)off_800E8DC0;
  return sub_800268BC(a1, (int)v1);
}

