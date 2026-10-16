// sub_800E274C
int __fastcall sub_800E274C(int a1)
{
  __int16 v1; // $a1
  int v2; // $v0
  int v3; // $v1
  __int16 v4; // $v1

  v1 = 168;
  v2 = *(char *)(a1 + 310);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  if ( v2 != 0 )
    v1 = 192;
  *(_WORD *)(a1 + 30) = v1;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  v4 = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 136) = 34;
  *(_BYTE *)(a1 + 347) = 1;
  *(_WORD *)(a1 + 110) = v4;
  return sub_800268BC(a1, off_800E7AC0);
}

