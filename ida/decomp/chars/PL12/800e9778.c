// sub_800E9778
int __fastcall sub_800E9778(int a1)
{
  int v2; // $s0
  __int16 v3; // $v1
  int v4; // $v0
  __int16 v5; // $v1
  char v6; // $v0
  int v7; // $a1
  char v8; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  v3 = 216;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 240;
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = v3;
  if ( v4 != 0 )
    v5 = *((char *)dword_800EACF8 + 2 * *(char *)(v2 + 78)) + *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x3F) - 32;
  else
    v5 = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x3F) - 32 - *((char *)dword_800EACF8 + 2 * *(char *)(v2 + 78));
  *(_WORD *)(a1 + 106) = v5;
  v6 = sub_80025BF8();
  v7 = *(unsigned __int16 *)(v2 + 110);
  v8 = *((_BYTE *)dword_800EACF8 + 2 * *(char *)(v2 + 78) + 1);
  *(_WORD *)(a1 + 16) = 351;
  result = (v6 & 0x3F) + v7 + v8;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

