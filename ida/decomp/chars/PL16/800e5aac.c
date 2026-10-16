// sub_800E5AAC
int __fastcall sub_800E5AAC(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  v2 = 172;
  if ( *(_BYTE *)(v1 + 256) != 0 )
    v2 = 196;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  v3 = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 12) = 240;
  *(_WORD *)(a1 + 106) = v3;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(v1 + 72);
  return sub_800268BC(a1, off_800E6ED4);
}

