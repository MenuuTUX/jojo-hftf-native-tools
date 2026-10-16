// sub_800E4C9C
int __fastcall sub_800E4C9C(_DWORD *a1, __int16 *a2)
{
  int v3; // $v1
  int result; // $v0
  _BYTE *v5; // $s1
  _BYTE *v6; // $s0
  int v7; // $v0
  int v8; // $a0
  char v9; // $v0

  v3 = *a2;
  result = SHIWORD(dword_80066CE8) < v3;
  if ( SHIWORD(dword_80066CE8) >= v3 )
  {
    v5 = a2 + 1;
    v6 = (char *)a2 + 11;
    while ( 1 )
    {
      *a1 = v5;
      if ( (*v5 & 0x80) != 0 )
        break;
      v7 = sub_80025548((byte_80066CA4 + 2) ^ 1, 0, 0);
      v8 = v7;
      if ( v7 != 0 )
      {
        *(_BYTE *)(v7 + 1) = 0;
        *(_BYTE *)(v7 + 11) = *(v6 - 6);
        *(_BYTE *)(v7 + 3) = *(v6 - 8);
        *(_BYTE *)(v7 + 4) = *(v6 - 7);
        *(_WORD *)(v7 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(v6 - 5);
        *(_WORD *)(v7 + 110) = *(_WORD *)(v6 - 3);
        v9 = *(v6 - 1);
        *(_BYTE *)(v8 + 5) = 0;
        *(_BYTE *)(v8 + 6) = 0;
        *(_BYTE *)(v8 + 7) = 0;
        *(_BYTE *)(v8 + 8) = 0;
        *(_WORD *)(v8 + 12) = v9;
        v5 += 16;
        *(_BYTE *)(v8 + 9) = *v6;
        v6 += 16;
        *(_BYTE *)(v8 + 310) = byte_80066CA4 ^ 1;
      }
    }
    return sub_800E4DE4(a1, v5);
  }
  return result;
}

