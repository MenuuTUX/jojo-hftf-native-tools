// sub_80032C20
int __fastcall sub_80032C20(int a1)
{
  char v1; // $v0
  __int16 v2; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 177) = 9;
  *(_BYTE *)(a1 + 50) = 8;
  *(_WORD *)(a1 + 30) = 432;
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 16) = 2;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 19) = 0;
  *(_WORD *)(a1 + 12) = 24;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  v2 = 544;
  if ( byte_80066CA4 == 0 )
    v2 = -160;
  *(_WORD *)(a1 + 106) = v2;
  *(_WORD *)(a1 + 110) = 144;
  return sub_800258F0(a1, 1u);
}

