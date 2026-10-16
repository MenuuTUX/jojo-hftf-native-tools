// sub_800F5104
int __fastcall sub_800F5104(int a1)
{
  void *v1; // $a1

  if ( *(_BYTE *)(a1 + 508) == 1 )
    v1 = (void *)off_800FFA5C;
  else
    v1 = off_800FFA50;
  return sub_800268BC(a1, (int)v1);
}

