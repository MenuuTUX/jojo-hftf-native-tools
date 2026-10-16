// sub_80025548
int __fastcall sub_80025548(unsigned __int8 a1, char a2, char a3)
{
  int v3; // $a3
  unsigned __int8 v4; // $a0
  int v5; // $t1
  int result; // $v0
  int v7; // $t3
  int v8; // $s0

  v3 = dword_80066E0C + 16 * a1;
  v4 = *(_BYTE *)(v3 + 12);
  v5 = *(_DWORD *)v3;
  result = 0;
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(v3 + 4) * (v4 - 1);
      v8 = v5 + v7;
      --v4;
      if ( *(_BYTE *)(v5 + v7) == 0 )
        break;
      result = 0;
      if ( v4 == 0 )
        return result;
    }
    --**(_BYTE **)(v3 + 8);
    *(_BYTE *)(v8 + 2) = a2;
    *(_BYTE *)v8 = 1;
    *(_BYTE *)(v8 + 3) = a3;
    *(_WORD *)(v8 + 30) = 0;
    *(_BYTE *)(v8 + 29) = 0;
    *(_WORD *)(v8 + 32) = 488;
    sub_800258F0(v5 + v7, 0);
    return v8;
  }
  return result;
}

