// sub_800F9CD4
int __fastcall sub_800F9CD4(int a1, int a2)
{
  int v2; // $v1
  int v3; // $a1
  int result; // $v0
  int v5; // $v0

  v2 = *(_DWORD *)(a2 + 128);
  *(_WORD *)(a2 + 106) = HIWORD(dword_80066CE8) + 352;
  v3 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 24);
  result = 1;
  if ( v3 != 0 )
  {
    *(_BYTE *)(v3 + 2) = 0;
    *(_BYTE *)(v3 + 1) = 0;
    *(_BYTE *)(v3 + 5) = 0;
    *(_BYTE *)(v3 + 4) = 0;
    *(_WORD *)(v3 + 12) = 0;
    *(_BYTE *)(v3 + 9) = 0;
    *(_BYTE *)(v3 + 11) = 1;
    v5 = HIWORD(dword_80066CE8);
    *(_WORD *)(v3 + 110) = 35;
    result = v5 + 32;
    *(_WORD *)(v3 + 106) = result;
  }
  return result;
}

