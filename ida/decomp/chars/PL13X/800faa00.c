// sub_800FAA00
int __fastcall sub_800FAA00(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  int v4; // $v0
  void *v5; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  v3 = 168;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 192;
  *(_WORD *)(a1 + 30) = v3 + 2;
  v4 = *(_BYTE *)(a1 + 4) & 2;
  *(_BYTE *)(a1 + 248) = *((_BYTE *)&dword_800FB390 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 238) = 56;
  if ( v4 != 0 )
  {
    *(_WORD *)(a1 + 240) = 37;
    v5 = off_800FB594;
  }
  else
  {
    *(_WORD *)(a1 + 240) = 56;
    v5 = off_800FB590[0];
  }
  sub_800268BC(a1, (int)v5);
  return sub_800258F0(a1, 1u);
}

