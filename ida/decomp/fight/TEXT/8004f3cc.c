// sub_8004F3CC
int __fastcall sub_8004F3CC(int a1, int a2)
{
  bool v4; // dc
  int result; // $v0

  v4 = dword_8006359C() != 0;
  result = 0;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 70) = 1;
    *(_DWORD *)(a1 + 20) = sub_8004F434;
    *(_DWORD *)(a1 + 32) = a2;
    *(_DWORD *)(a1 + 24) = sub_8004F450;
    return 1;
  }
  return result;
}

