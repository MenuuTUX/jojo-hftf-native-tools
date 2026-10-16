// sub_800E4AA0
BOOL __fastcall sub_800E4AA0(int a1)
{
  int v1; // $a1
  _BYTE *v2; // $a0
  int v4; // $v1

  v1 = *(_DWORD *)(a1 + 380);
  v2 = *(_BYTE **)(a1 + 384);
  return *(_BYTE *)(v1 + 311) == 10
      && *(_BYTE *)(v1 + 517) != 0
      && v2[6] == 2
      && v2[7] != 0
      && ((v4 = (unsigned __int8)v2[356]) == 1 || v4 == 3)
      && (unsigned int)(unsigned __int8)v2[8] - 3 < 3;
}

