// sub_800FCB1C
int __fastcall sub_800FCB1C(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $v1
  bool v4; // dc

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 12) = 9;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  v2 = *(char *)(v1 + 310);
  v3 = 169;
  if ( v2 != 0 )
    v3 = 193;
  v4 = *(__int16 *)(a1 + 110) >= 100;
  *(_WORD *)(a1 + 30) = v3;
  if ( !v4 )
    *(_WORD *)(a1 + 110) = 99;
  *(_WORD *)(a1 + 16) = *((_WORD *)dword_800FE1AC + 3 * byte_800FE1A4[byte_80066C60 & 7] + *(unsigned __int8 *)(a1 + 4));
  return sub_800258F0(a1, 1u);
}

