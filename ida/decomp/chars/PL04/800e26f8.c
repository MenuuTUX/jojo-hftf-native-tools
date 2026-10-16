// sub_800E26F8
int __fastcall sub_800E26F8(int a1)
{
  int v2; // $a0
  char v3; // $a1

  if ( sub_800E2504(a1) != 0 )
  {
    *(_BYTE *)(a1 + 396) = 1;
    sub_800268BC(a1, (int)off_800EAFF4);
    v2 = a1;
    v3 = 37;
  }
  else
  {
    *(_BYTE *)(a1 + 396) = 0;
    sub_800268BC(a1, off_800EB010);
    v2 = a1;
    v3 = 49;
  }
  return sub_800BB2A4(v2, v3);
}

