// sub_800E45DC
int __fastcall sub_800E45DC(int a1)
{
  int v2; // $a1
  __int16 v3; // $v1
  __int16 v4; // $v1
  int v5; // $a0
  int v6; // $a0
  int v7; // $v1
  int v8; // $v0
  int v9; // $lo
  int v10; // $v1
  __int16 v11; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  v3 = 171;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 195;
  *(_WORD *)(a1 + 30) = v3;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_WORD *)(a1 + 122) = aM[0];
  v4 = *(_WORD *)(a1 + 122);
  *(_WORD *)(a1 + 126) = aM[1];
  *(_WORD *)(a1 + 114) = aM[2] - v4;
  *(_WORD *)(a1 + 118) = aM[3] - *(_WORD *)(a1 + 126);
  v5 = *(_DWORD *)(a1 + 112);
  if ( word_800E5ABC == 0 )
    _break(7u, 0);
  if ( word_800E5ABC == -1 && v5 == 0x80000000 )
    _break(6u, 0);
  v6 = v5 / word_800E5ABC;
  *(_WORD *)(a1 + 12) = word_800E5ABC;
  v7 = *(__int16 *)(a1 + 12);
  v8 = *(_DWORD *)(a1 + 116);
  v9 = v8 / v7;
  if ( *(_WORD *)(a1 + 12) == 0 )
    _break(7u, 0);
  if ( v7 == -1 && v8 == 0x80000000 )
    _break(6u, 0);
  v10 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = v6;
  *(_DWORD *)(a1 + 116) = v9;
  if ( v10 == 0 )
  {
    v11 = *(_WORD *)(a1 + 122);
    *(_DWORD *)(a1 + 112) = -v6;
    *(_WORD *)(a1 + 122) = -v11;
  }
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 122);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 126);
  sub_800268BC(a1, (int)off_800E5D64);
  return sub_800258F0(a1, 1u);
}

