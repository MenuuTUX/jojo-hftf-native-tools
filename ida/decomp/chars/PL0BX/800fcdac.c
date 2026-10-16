// sub_800FCDAC
int __fastcall sub_800FCDAC(int a1)
{
  int v2; // $s0
  char v3; // $v1
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + (unsigned __int8)sub_80025BF8() % 0x50u - 40;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + (unsigned __int8)sub_80025BF8() % 0x50u + 48;
  v3 = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 12) = 20;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 29) = 0;
  *(_BYTE *)(a1 + 50) = v3 - 3;
  v4 = 218;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 242;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 16) = 313;
  return sub_800258F0(a1, 1u);
}

