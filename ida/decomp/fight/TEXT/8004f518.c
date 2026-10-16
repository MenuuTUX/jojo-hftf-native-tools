// sub_8004F518
int __fastcall sub_8004F518(int a1, unsigned __int8 a2, char a3)
{
  bool v7; // dc
  int result; // $v0
  int v9; // $a0

  v7 = dword_8006359C() != 0;
  result = 0;
  if ( !v7 )
  {
    v9 = *(unsigned __int8 *)(a1 + 228);
    *(_BYTE *)(a1 + 70) = 1;
    *(_DWORD *)(a1 + 20) = sub_8004F5B0;
    *(_DWORD *)(a1 + 24) = sub_8004F604;
    *(_BYTE *)(a1 + 81) = a2;
    *(_BYTE *)(a1 + 82) = a3;
    *(_BYTE *)(a1 + 83) = a2 == v9;
    return 1;
  }
  return result;
}

