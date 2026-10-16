// sub_8004EE58
int __fastcall sub_8004EE58(int a1, int a2)
{
  int result; // $v0
  bool v5; // dc
  int v6; // $v1
  __int16 v7; // $a0
  int v8; // $a1
  int v9; // $a1

  if ( a2 == 0 )
    return 0;
  result = 0;
  if ( *(_DWORD *)(a1 + 4) != 0 )
    return result;
  v5 = dword_8006359C() == 0;
  result = 1;
  if ( !v5 )
    return 0;
  *(_BYTE *)(a1 + 73) = 4;
  *(_BYTE *)(a1 + 70) = 1;
  *(_DWORD *)(a1 + 20) = sub_8004EF2C;
  v6 = *(unsigned __int8 *)(a1 + 227);
  *(_DWORD *)(a1 + 24) = sub_8004EFD4;
  v7 = *(unsigned __int8 *)(a1 + 233);
  v8 = 4 * ((a2 + 3) >> 2);
  *(_DWORD *)a1 = v8;
  *(_BYTE *)(a1 + 71) = 0;
  v9 = v8 + 4 * ((v6 + 1) >> 1);
  *(_DWORD *)(a1 + 4) = v9;
  *(_DWORD *)(a1 + 8) = v9 + ((5 * v7 + 3) & 0xFFC);
  return result;
}

