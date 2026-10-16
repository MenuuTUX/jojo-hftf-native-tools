// sub_800FC8EC
int __fastcall sub_800FC8EC(int a1)
{
  int v2; // $a2
  char v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $a2
  char v6; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 372);
  *(_WORD *)(a1 + 240) = 95;
  *(_WORD *)(a1 + 238) = 95;
  *(_WORD *)(a1 + 16) = 8277;
  *(_BYTE *)(a1 + 50) = 25;
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 11) = v3;
  if ( v3 != 0 )
    v4 = *(_WORD *)(v2 + 106) - *((char *)dword_801003E0 + 2 * *(unsigned __int8 *)(a1 + 4));
  else
    v4 = *(_WORD *)(v2 + 106) + *((char *)dword_801003E0 + 2 * *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v4;
  v5 = *(_WORD *)(v2 + 110);
  v6 = *((_BYTE *)dword_801003E0 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  *(_WORD *)(a1 + 12) = 30;
  *(_WORD *)(a1 + 14) = 4;
  *(_WORD *)(a1 + 256) = 0;
  *(_BYTE *)(a1 + 316) = 1;
  *(_BYTE *)(a1 + 320) = 1;
  *(_WORD *)(a1 + 110) = v5 + v6;
  sub_800BB2A4(a1, 71);
  return sub_800258F0(a1, 2u);
}

