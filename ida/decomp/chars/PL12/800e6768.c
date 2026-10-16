// sub_800E6768
int __fastcall sub_800E6768(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0
  int v4; // $v0
  char v5; // $a1

  *(_WORD *)(a1 + 16) = 8277;
  v2 = *(_DWORD *)(a1 + 128);
  if ( *(char *)(a1 + 136) == -1 )
    *(_BYTE *)(a1 + 136) = sub_80025BF8() & 3;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v3 = *(_WORD *)(v2 + 106) + *((unsigned __int8 *)&dword_800EAA70 + *(char *)(a1 + 136));
  else
    v3 = *(_WORD *)(v2 + 106) - *((unsigned __int8 *)&dword_800EAA70 + *(char *)(a1 + 136));
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *((unsigned __int8 *)&dword_800EAA74 + *(char *)(a1 + 136));
  v4 = *((char *)&dword_800EAA6C + *(char *)(a1 + 137)) << 16;
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v4 = -65536 * *((char *)&dword_800EAA6C + *(char *)(a1 + 137));
  v5 = *(_BYTE *)(a1 + 4);
  *(_DWORD *)(a1 + 112) = v4;
  *(_DWORD *)(a1 + 116) = 0;
  sub_800BB2A4(a1, v5);
  return sub_800258F0(a1, 2u);
}

