// sub_800E98A0
int __fastcall sub_800E98A0(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  v2 = 178;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 202;
  *(_WORD *)(a1 + 30) = v2;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v3 = *(_WORD *)(v1 + 110);
  *(_WORD *)(a1 + 16) = 254;
  *(_WORD *)(a1 + 110) = v3;
  return 254;
}

