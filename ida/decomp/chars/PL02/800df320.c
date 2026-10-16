// sub_800DF320
int __fastcall sub_800DF320(int a1)
{
  int *v2; // $a1

  if ( sub_800E17C0() != 0 )
  {
    *(_BYTE *)(a1 + 7) = 0;
    sub_800BB2A4(a1, 1);
    sub_800BB30C(a1);
    v2 = (int *)off_800EA5BC;
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_800BB2A4(a1, 0);
    v2 = (int *)off_800EA5B8;
  }
  return sub_800268BC(a1, (int)v2);
}

