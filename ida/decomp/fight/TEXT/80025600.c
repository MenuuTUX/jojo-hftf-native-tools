// sub_80025600
int __fastcall sub_80025600(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // $t0
  unsigned __int8 v5; // $a1
  int v6; // $t2
  int result; // $v0
  int v8; // $t4
  int v9; // $s0

  v4 = dword_80066E0C + 16 * a2;
  v5 = *(_BYTE *)(v4 + 12);
  v6 = *(_DWORD *)v4;
  result = 0;
  if ( v5 != 0 )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v4 + 4) * (v5 - 1);
      v9 = v6 + v8;
      --v5;
      if ( *(_BYTE *)(v6 + v8) == 0 )
        break;
      result = 0;
      if ( v5 == 0 )
        return result;
    }
    --**(_BYTE **)(v4 + 8);
    *(_BYTE *)(v9 + 2) = a3;
    *(_BYTE *)v9 = 1;
    *(_BYTE *)(v9 + 3) = a4;
    *(_WORD *)(v9 + 30) = 0;
    *(_BYTE *)(v9 + 29) = 0;
    *(_WORD *)(v9 + 32) = 488;
    sub_800259AC(a1, v6 + v8, 0);
    return v9;
  }
  return result;
}

