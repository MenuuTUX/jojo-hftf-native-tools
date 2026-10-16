// sub_800FCED4
int __fastcall sub_800FCED4(int a1)
{
  int v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1
  int v5; // $a0
  _WORD *v6; // $v0
  __int16 v7; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 16) = 30;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 50) = 10;
  v3 = *(char *)(v2 + 310);
  v4 = 264;
  if ( v3 != 0 )
    v4 = 312;
  *(_WORD *)(a1 + 30) = v4;
  v5 = LOWORD(dword_800FF614[*(unsigned __int8 *)(a1 + 4)]);
  v6 = (_WORD *)((char *)dword_800FF614 + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 122) = v5;
  *(_WORD *)(a1 + 126) = *v6;
  v7 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 12) = 64;
  result = v5;
  LOWORD(v5) = *(_WORD *)(a1 + 126);
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 106) = v7 + result;
  *(_WORD *)(a1 + 110) = v5;
  return result;
}

