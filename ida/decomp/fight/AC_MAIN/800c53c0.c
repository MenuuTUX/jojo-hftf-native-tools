// sub_800C53C0
int __fastcall sub_800C53C0(int a1)
{
  int v2; // $a1
  char v3; // $a3
  int v4; // $t0
  int result; // $v0
  char *v6; // $a0

  v2 = *(char *)(a1 + 310);
  v3 = byte_800CDD48[v2];
  v4 = *((unsigned __int8 *)&word_800CDD4A + v2);
  if ( v3 == 0 )
    return 0;
  v6 = (char *)&dword_800CE478[30 * v2] + 6 * v4;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 506) = *v6;
  *(_BYTE *)(a1 + 518) = v6[1];
  *(_BYTE *)(a1 + 519) = v6[2];
  *(_WORD *)(a1 + 592) = (unsigned __int8)v6[4];
  byte_800CDD48[*(char *)(a1 + 310)] = v3 - 1;
  *((_BYTE *)&word_800CDD4A + *(char *)(a1 + 310)) = v4 + 1;
  result = 1;
  if ( *(_BYTE *)(a1 + 506) == 9 )
  {
    sub_800C3EF8(a1);
    return 1;
  }
  return result;
}

