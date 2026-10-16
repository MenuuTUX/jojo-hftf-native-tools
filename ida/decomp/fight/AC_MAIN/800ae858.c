// sub_800AE858
int __fastcall sub_800AE858(int a1, int a2)
{
  _WORD *v3; // $s0
  int result; // $v0
  int v5; // $v1
  int v6; // $a1
  __int16 v7; // $v1
  __int16 v8; // $a0
  __int16 v9; // $v1
  __int16 v10; // $a0

  v3 = *(_WORD **)(a1 + 368);
  if ( byte_80066C6C == 3 && (byte_80066C6A & (*(char *)(a1 + 310) + 1)) == 0 )
    return ((int (__fastcall *)(int, _DWORD))unk_800A1B70)(a1, (__int16)a2);
  if ( BYTE1(dword_80066CA8) != 0 || (v5 = (unsigned __int8)byte_80066CA0[*(char *)(a1 + 310) + 19]) == 2 || v5 == 3 )
    a2 = 0;
  if ( byte_80066CA5[2] == 0 )
    a2 &= 0xF140u;
  result = *(unsigned __int8 *)(a1 + 509);
  v6 = a2 << 16;
  if ( *(_BYTE *)(a1 + 509) != 0 )
  {
    *(_WORD *)(a1 + 482) = 0;
    *(_WORD *)(a1 + 474) = 0;
    *(_WORD *)(a1 + 472) = 0;
    v3[241] = 0;
    v3[237] = 0;
    v3[236] = 0;
  }
  else
  {
    v7 = *(_WORD *)(a1 + 476);
    v8 = *(_WORD *)(a1 + 474);
    *(_WORD *)(a1 + 480) = *(_WORD *)(a1 + 478);
    *(_WORD *)(a1 + 478) = v7;
    *(_WORD *)(a1 + 476) = v8;
    v9 = v3[238];
    v10 = v3[237];
    v3[240] = v3[239];
    v3[239] = v9;
    v3[238] = v10;
    *(_WORD *)(a1 + 474) = *(_WORD *)(a1 + 472);
    v3[237] = v3[236];
    sub_800AE9CC(a1, v6 >> 16);
    v3[236] = *(_WORD *)(a1 + 472);
    *(_WORD *)(a1 + 482) = *(_WORD *)(a1 + 472) & ~*(_WORD *)(a1 + 474);
    result = ~(unsigned __int16)v3[237];
    v3[241] = v3[236] & result;
  }
  return result;
}

