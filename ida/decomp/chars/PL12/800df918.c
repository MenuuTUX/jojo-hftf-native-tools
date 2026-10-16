// sub_800DF918
int __fastcall sub_800DF918(int a1)
{
  int v1; // $a1

  v1 = 0;
  if ( *(_BYTE *)(a1 + 508) == 1 )
    v1 = 3;
  return sub_800268BC(a1, (int)*(&off_800EAD78 + v1));
}

