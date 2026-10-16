// sub_80030BF8
int __fastcall sub_80030BF8(int a1)
{
  int v2; // $v1
  unsigned __int8 v3; // $a2
  unsigned __int8 v4; // $a3
  unsigned __int16 v5; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(unsigned __int8 *)(a1 + 3);
  ++*(_BYTE *)(a1 + 5);
  if ( v2 == 0 )
  {
    *(_WORD *)(a1 + 110) = 120;
    *(_WORD *)(a1 + 14) = 4;
    *(_WORD *)(a1 + 12) = 4;
    *(_WORD *)(a1 + 30) = 48;
    *(_WORD *)(a1 + 106) = 16;
    *(_BYTE *)(a1 + 178) = 24;
    *(_BYTE *)(a1 + 179) = 16;
  }
  v3 = *(_BYTE *)(a1 + 178);
  v4 = *(_BYTE *)(a1 + 179);
  v5 = *(_WORD *)(a1 + 30);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 11) = 0;
  sub_80030784(*(_DWORD *)(a1 + 60), *(unsigned __int16 **)(a1 + 64), v3, v4, v5);
  sub_80030CA0(a1);
  return sub_800258F0(a1, 1u);
}

