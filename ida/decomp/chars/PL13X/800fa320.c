// sub_800FA320
int __fastcall sub_800FA320(int a1)
{
  int v1; // $a1
  int v2; // $a3
  int result; // $v0
  int v4; // $v1
  char *v5; // $v1
  char v6; // $v1
  char v7; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  result = 1;
  if ( (*(_BYTE *)(v1 + 78) & 0x80) != 0 )
  {
    *(_BYTE *)(a1 + 1) = 1;
    v4 = 2 * (*(_BYTE *)(v1 + 78) & 0x7F);
    *(_WORD *)(a1 + 16) = *(_WORD *)&aPpPp0_0[v4 + 8];
    v5 = (char *)dword_800FB310 + v4;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) + *v5;
    if ( v5[1] != 0 )
    {
      *(_BYTE *)(a1 + 177) = *(_BYTE *)(v1 + 177);
      v7 = *(_BYTE *)(v1 + 176);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 176) = v7;
      *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
      result = *(unsigned __int16 *)(v1 + 30);
    }
    else
    {
      *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 186);
      v6 = *(_BYTE *)(v2 + 177);
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 29) = -1;
      *(_BYTE *)(a1 + 177) = v6;
      result = *(unsigned __int16 *)(v2 + 132);
    }
    *(_WORD *)(a1 + 30) = result;
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
  }
  return result;
}

