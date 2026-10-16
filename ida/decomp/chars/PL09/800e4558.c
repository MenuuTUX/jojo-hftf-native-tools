// sub_800E4558
int __fastcall sub_800E4558(int a1, int a2)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $v0

  v2 = *(_DWORD *)(a2 + 128);
  *(_WORD *)(a2 + 106) = HIWORD(dword_80066CE8) + 320;
  result = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 18);
  v4 = result;
  if ( result != 0 )
  {
    *(_BYTE *)(result + 2) = 0;
    *(_BYTE *)(result + 1) = 0;
    *(_WORD *)(result + 4) = 2;
    *(_WORD *)(result + 12) = 0;
    *(_BYTE *)(result + 9) = 0;
    *(_BYTE *)(result + 11) = 0;
    v5 = HIWORD(dword_80066CE8);
    *(_WORD *)(v4 + 110) = 35;
    *(_WORD *)(v4 + 106) = v5 + 463;
    result = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 18);
    v6 = result;
    if ( result != 0 )
    {
      *(_BYTE *)(result + 2) = 0;
      *(_BYTE *)(result + 1) = 0;
      *(_WORD *)(result + 4) = 2;
      *(_WORD *)(result + 12) = 0;
      *(_BYTE *)(result + 9) = 0;
      *(_BYTE *)(result + 11) = 0;
      v7 = HIWORD(dword_80066CE8);
      *(_WORD *)(v6 + 110) = 35;
      result = v7 + 606;
      *(_WORD *)(v6 + 106) = result;
    }
  }
  return result;
}

