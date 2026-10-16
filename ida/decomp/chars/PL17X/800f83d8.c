// sub_800F83D8
int __fastcall sub_800F83D8(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1
  int v4; // $a0
  __int16 v5; // $v0
  __int16 v6; // $v1
  __int16 v7; // $v1
  __int16 v8; // $v1
  char v9; // $v0
  __int16 v10; // $v1
  char v11; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  v3 = 226;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 250;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 19) = 0;
  if ( v4 == 1 )
  {
    *(_BYTE *)(a1 + 138) = 9;
    v6 = HIWORD(dword_80066CE8);
    *(_WORD *)(a1 + 110) = 47;
    *(_BYTE *)(a1 + 11) = 1;
    v7 = v6 + 38;
LABEL_8:
    *(_WORD *)(a1 + 106) = v7;
    goto LABEL_9;
  }
  if ( v4 != 2 )
  {
    *(_BYTE *)(a1 + 138) = 15;
    v8 = HIWORD(dword_80066CE8);
    *(_WORD *)(a1 + 110) = 53;
    *(_BYTE *)(a1 + 11) = 0;
    v7 = v8 + 368;
    goto LABEL_8;
  }
  *(_BYTE *)(a1 + 138) = 4;
  v5 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = 195;
  *(_WORD *)(a1 + 106) = v5 + 192;
  *(_BYTE *)(a1 + 11) = sub_80025BF8() & 1;
LABEL_9:
  *(_WORD *)(a1 + 106) += (sub_80025BF8() & 7) - 4;
  v9 = sub_80025BF8();
  *(_WORD *)(a1 + 12) = 10;
  v10 = *(_WORD *)(a1 + 110);
  v11 = *(_BYTE *)(a1 + 138);
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 110) = v10 + (v9 & 7) - 4;
  *(_BYTE *)(a1 + 248) = 16 * v11;
  return sub_800268BC(a1, (int)off_800FD0E8);
}

