// sub_800E7070
int __fastcall sub_800E7070(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 50) = 40;
  *(_WORD *)(a1 + 12) = 32;
  v3 = *(char *)(v2 + 310);
  v4 = 168;
  if ( v3 != 0 )
    v4 = 192;
  *(_WORD *)(a1 + 30) = v4;
  sub_800268BC(a1, off_800EB8C4);
  return sub_800258F0(a1, 1u);
}

