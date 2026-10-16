// sub_800C8378
int __fastcall sub_800C8378(int a1)
{
  char v2; // $v0
  __int16 v3; // $a0
  __int16 v4; // $a1
  int v5; // $v0

  *(_WORD *)(a1 + 12) = 30;
  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 30) = 393;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_DWORD *)(a1 + 112) = ((unsigned __int8)sub_80025BF8() << 12) + *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a1 + 116) = ((unsigned __int8)sub_80025BF8() << 12) + *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a1 + 192) = -4096 * (unsigned __int8)sub_80025BF8() - *(_DWORD *)(a1 + 196);
  if ( (sub_80025BF8() & 1) != 0 )
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
  if ( (sub_80025BF8() & 1) != 0 )
    *(_DWORD *)(a1 + 116) = -*(_DWORD *)(a1 + 116);
  if ( (sub_80025BF8() & 1) != 0 )
    *(_DWORD *)(a1 + 192) = -*(_DWORD *)(a1 + 192);
  *(_DWORD *)(a1 + 124) = -16384;
  *(_WORD *)(a1 + 236) = 460;
  v3 = *(_WORD *)(a1 + 106);
  v4 = *(_WORD *)(a1 + 110);
  *(_DWORD *)(a1 + 116) += 0x20000;
  v5 = *(unsigned __int8 *)(a1 + 3);
  *(_WORD *)(a1 + 242) = v3;
  *(_WORD *)(a1 + 244) = v4;
  ((void (__fastcall *)(int))off_800CC018[v5])(a1);
  *(_BYTE *)(a1 + 1) = 1;
  return sub_800258F0(a1, 1u);
}

