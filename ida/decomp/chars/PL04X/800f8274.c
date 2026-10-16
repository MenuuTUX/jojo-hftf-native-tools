// sub_800F8274
int __fastcall sub_800F8274(int a1)
{
  int v2; // $a0
  char v3; // $a1

  if ( sub_800F7D04(a1) != 0 )
  {
    *(_BYTE *)(a1 + 396) = 1;
    sub_800268BC(a1, (int)off_801007E0);
    v2 = a1;
    v3 = 51;
  }
  else
  {
    *(_BYTE *)(a1 + 396) = 0;
    sub_800268BC(a1, (int)off_80100780);
    v2 = a1;
    v3 = 42;
  }
  return sub_800BB2A4(v2, v3);
}

