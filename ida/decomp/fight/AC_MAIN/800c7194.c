// sub_800C7194
int __fastcall sub_800C7194(int a1, unsigned __int8 a2, __int16 a3)
{
  int v6; // $a0
  int result; // $v0
  __int16 v8; // $v0

  v6 = sub_80025548(6u, 2, 5);
  result = 23;
  if ( v6 != 0 )
  {
    *(_BYTE *)(v6 + 50) = 23;
    *(_DWORD *)(v6 + 128) = a1;
    *(_BYTE *)(v6 + 11) = *(_BYTE *)(a1 + 11) ^ (a2 >> 7);
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v8 = *(_WORD *)(a1 + 106) + a3;
    else
      v8 = *(_WORD *)(a1 + 106) - a3;
    *(_WORD *)(v6 + 106) = v8;
    *(_BYTE *)(v6 + 4) = a2 & 0x7F;
    return a2 & 0x7F;
  }
  return result;
}

