// sub_800E4B7C
int __fastcall sub_800E4B7C(_DWORD *a1, int a2)
{
  int result; // $v0
  int v5; // $a0
  char v6; // $v0

  *a1 = a2;
  if ( (*(_BYTE *)a2 & 0x80) != 0 )
    return sub_800E4DE4();
  result = sub_80025548((byte_80066CA4 + 2) ^ 1, 0, 0);
  v5 = result;
  if ( result != 0 )
  {
    *(_BYTE *)(result + 2) = 0;
    *(_BYTE *)(result + 1) = 0;
    *(_BYTE *)(result + 11) = *(_BYTE *)(a2 + 3);
    *(_BYTE *)(result + 3) = *(_BYTE *)(a2 + 1);
    *(_BYTE *)(result + 4) = *(_BYTE *)(a2 + 2);
    *(_WORD *)(result + 106) = HIWORD(dword_80066CE8) + *(_WORD *)(a2 + 4);
    *(_WORD *)(result + 110) = *(_WORD *)(a2 + 6);
    v6 = *(_BYTE *)(a2 + 8);
    *(_BYTE *)(v5 + 5) = 0;
    *(_BYTE *)(v5 + 6) = 0;
    *(_BYTE *)(v5 + 7) = 0;
    *(_BYTE *)(v5 + 8) = 0;
    *(_WORD *)(v5 + 12) = v6;
    *(_BYTE *)(v5 + 9) = *(_BYTE *)(a2 + 9);
    *(_BYTE *)(v5 + 310) = byte_80066CA4 ^ 1;
    *a1 = a2 + 16;
    return a2 + 16;
  }
  return result;
}

