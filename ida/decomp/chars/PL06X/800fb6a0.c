// sub_800FB6A0
int __fastcall sub_800FB6A0(int a1)
{
  int v2; // $s1
  int v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $a0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v3 = -*((char *)&dword_800FF3CC + *(unsigned __int8 *)(v2 + 519));
  else
    LOWORD(v3) = *((char *)&dword_800FF3CC + *(unsigned __int8 *)(v2 + 519));
  *(_WORD *)(a1 + 114) = v3;
  v4 = *(_WORD *)(v2 + 106);
  v5 = *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 106) = v4 + v5;
  sub_800268BC(a1, (int)off_800FFDC4);
  sub_800BB2A4(a1, 34);
  result = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

