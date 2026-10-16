// sub_800E28D8
int __fastcall sub_800E28D8(int a1)
{
  int v2; // $a0
  char v3; // $a1

  if ( sub_800E2504(a1) != 0 )
  {
    *(_BYTE *)(a1 + 396) = 1;
    sub_800268BC(a1, off_800EAFDC);
    v2 = a1;
    v3 = 51;
  }
  else
  {
    *(_BYTE *)(a1 + 396) = 0;
    sub_800268BC(a1, off_800EB040);
    v2 = a1;
    v3 = 56;
  }
  return sub_800BB2A4(v2, v3);
}

