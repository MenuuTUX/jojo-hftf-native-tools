// sub_800E960C
int __fastcall sub_800E960C(int a1)
{
  int v2; // $v0
  int v3; // $a0
  char *v4; // $v1
  int v5; // $a0
  __int16 v6; // $a0
  int v7; // $v1
  int v8; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v4 = (char *)dword_800EA628 + 6 * v2;
  LOWORD(v2) = *(_WORD *)v4;
  v4 += 2;
  *(_WORD *)(a1 + 114) = v2;
  *(_WORD *)(a1 + 118) = *(_WORD *)v4;
  LOBYTE(v2) = *(_BYTE *)(v3 + 50);
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 50) = v2 - v4[2];
  if ( v5 != 0 )
    *(_WORD *)(a1 + 114) = -*(_WORD *)(a1 + 114);
  v6 = *(_WORD *)(a1 + 118);
  *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 114);
  v7 = -*(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 110) += v6;
  v8 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 112) = v7 / 2;
  *(_DWORD *)(a1 + 116) = -v8 / 2;
  sub_800268BC(a1, (int)off_800ED6F4);
  result = *(unsigned __int16 *)(a1 + 16) + *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = result;
  return result;
}

