// sub_800DFCD4
int __fastcall sub_800DFCD4(int a1)
{
  int v3; // $a1

  if ( sub_800E14CC(a1, &dword_800E3D54, a1 + 730) == 0 )
    return 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
    v3 = 3;
  else
    v3 = 4;
  sub_800DFE34(a1, v3);
  return 1;
}

