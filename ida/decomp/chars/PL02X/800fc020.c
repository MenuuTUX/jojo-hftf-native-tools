// sub_800FC020
int __fastcall sub_800FC020(int a1)
{
  int v2; // $a0
  bool v3; // dc
  int v4; // $v1
  char v5; // $v1
  __int16 v6; // $v1

  if ( *(_BYTE *)(a1 + 3) == 17 )
  {
    v4 = *(_DWORD *)(a1 + 128);
    v2 = *(_DWORD *)(v4 + 128);
    *(_BYTE *)(a1 + 176) = *(_BYTE *)(v4 + 176);
    *(_BYTE *)(a1 + 177) = *(_BYTE *)(v4 + 177);
    *(_BYTE *)(a1 + 257) = *(_BYTE *)(v4 + 311);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50) + 1;
    *(_BYTE *)(a1 + 19) = *(_BYTE *)(v4 + 19);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v4 + 11);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v4 + 110);
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 128);
    *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
    *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
    *(_BYTE *)(a1 + 257) = *(_BYTE *)(v2 + 311);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
    *(_BYTE *)(a1 + 19) = *(_BYTE *)(v2 + 19);
    v3 = (unsigned int)*(unsigned __int8 *)(a1 + 3) - 12 < 2;
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
    if ( !v3 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    }
  }
  v5 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v5 + 1;
  v6 = *(char *)(v2 + 310);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_WORD *)(a1 + 30) = 24 * v6 + 168;
  ((void (__fastcall *)(int))off_800FF83C[*(unsigned __int8 *)(a1 + 3)])(a1);
  return sub_800258F0(a1, 1u);
}

