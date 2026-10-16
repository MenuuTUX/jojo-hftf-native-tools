// sub_800F4B20
int __fastcall sub_800F4B20(int a1)
{
  int *v2; // $a1

  if ( sub_800F6FC0(a1) != 0 )
  {
    *(_BYTE *)(a1 + 7) = 0;
    sub_800BB2A4(a1, 1);
    sub_800BB30C(a1);
    v2 = (int *)off_800FFDBC;
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_800BB2A4(a1, 0);
    v2 = (int *)off_800FFDB8;
  }
  return sub_800268BC(a1, (int)v2);
}

