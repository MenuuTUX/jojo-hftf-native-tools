// sub_800FEEDC
int __fastcall sub_800FEEDC(int a1)
{
  int v1; // $v0
  __int16 v2; // $v1
  int v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $a1
  unsigned __int16 *v6; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  v2 = 264;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 312;
  *(_BYTE *)(a1 + 50) = 40;
  *(_WORD *)(a1 + 30) = v2;
  *(_WORD *)(a1 + 240) = 1;
  *(_WORD *)(a1 + 238) = 1;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 11) = 0;
  v4 = HIWORD(dword_80066CE8);
  v5 = dword_801004E4[v3];
  *(_WORD *)(a1 + 110) = 128;
  *(_WORD *)(a1 + 12) = 90;
  v6 = (unsigned __int16 *)((char *)dword_801004E4 + ((4 * *(unsigned __int8 *)(a1 + 4)) | 2));
  *(_WORD *)(a1 + 106) = v4 + v5;
  result = *v6;
  *(_WORD *)(a1 + 16) = result;
  return result;
}

