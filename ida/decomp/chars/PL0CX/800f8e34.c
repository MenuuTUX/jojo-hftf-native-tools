// sub_800F8E34
int __fastcall sub_800F8E34(int a1, char a2, char a3)
{
  int v5; // $s0
  int result; // $v0
  int v7; // $a1
  char v8; // $v1
  __int16 v9; // $v1
  __int16 v10; // $a3
  int v11; // $t0
  int v12; // $v0
  bool v13; // dc

  v5 = *(_DWORD *)(a1 + 128);
  result = sub_80025548(*(_BYTE *)(v5 + 310) + 4, 0, a2);
  v7 = result;
  if ( result == 0 )
    return result;
  *(_DWORD *)(result + 128) = a1;
  *(_BYTE *)(result + 4) = a3;
  *(_BYTE *)(result + 177) = *(_BYTE *)(v5 + 310);
  v8 = *(_BYTE *)(v5 + 19);
  *(_BYTE *)(result + 29) = -1;
  *(_BYTE *)(result + 19) = v8;
  v9 = 216;
  if ( *(_BYTE *)(v5 + 310) != 0 )
    v9 = 240;
  *(_WORD *)(result + 30) = v9;
  *(_BYTE *)(result + 257) = *(_BYTE *)(v5 + 311);
  *(_DWORD *)(result + 72) = *(_DWORD *)(*(_DWORD *)(v5 + 300) + 4);
  v10 = *(_WORD *)(a1 + 106);
  v11 = *(unsigned __int16 *)(a1 + 110) + 32;
  if ( v10 < SHIWORD(dword_80066CE8) + 120 )
  {
    v10 = HIWORD(dword_80066CE8) + 120;
LABEL_8:
    v12 = v11 << 16;
    goto LABEL_9;
  }
  v12 = v11 << 16;
  if ( SHIWORD(dword_80066CE8) + 328 < v10 )
  {
    v10 = HIWORD(dword_80066CE8) + 328;
    goto LABEL_8;
  }
LABEL_9:
  v13 = v12 >> 16 >= 67;
  result = v12 >> 16 < 364;
  if ( v13 )
  {
    if ( result == 0 )
      LOWORD(v11) = 195;
  }
  else
  {
    LOWORD(v11) = 67;
  }
  *(_WORD *)(v7 + 106) = v10;
  *(_WORD *)(v7 + 110) = v11;
  return result;
}

