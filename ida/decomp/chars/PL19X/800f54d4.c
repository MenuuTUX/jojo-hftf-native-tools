// sub_800F54D4
int __fastcall sub_800F54D4(int a1)
{
  int v3; // $a1

  if ( sub_800F6CCC(a1, &dword_800F9554, a1 + 730) == 0 )
    return 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
    v3 = 3;
  else
    v3 = 4;
  sub_800F5634(a1, v3);
  return 1;
}

