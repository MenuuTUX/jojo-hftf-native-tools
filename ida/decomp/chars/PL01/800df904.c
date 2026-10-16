// sub_800DF904
int __fastcall sub_800DF904(int a1)
{
  void *v1; // $a1

  if ( *(_BYTE *)(a1 + 508) == 1 )
    v1 = (void *)off_800EA25C;
  else
    v1 = off_800EA250;
  return sub_800268BC(a1, (int)v1);
}

