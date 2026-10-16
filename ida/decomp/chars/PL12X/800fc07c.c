// sub_800FC07C
int __fastcall sub_800FC07C(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  char v7; // $v0
  int v8; // $v1
  __int16 v9; // $v0
  int v10; // $v0
  int result; // $v0

  *(_WORD *)(a1 + 16) = 8277;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_BYTE *)(a1 + 137) & 0xF) == 0xF )
  {
    *(_DWORD *)(a1 + 112) = *((__int16 *)dword_8010039C + (sub_80025BF8() & 7)) << 12;
    v3 = *((char *)dword_80100394 + (sub_80025BF8() & 7));
    v4 = *(char *)(a1 + 137) >> 4;
    *(_DWORD *)(a1 + 116) = v3 << 12;
    if ( v4 == 1 )
    {
      v5 = v3 << 14;
    }
    else
    {
      if ( v4 != 2 )
        goto LABEL_8;
      v5 = (v3 << 12) / 4;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 0x200000;
    v5 = *((char *)dword_80100394 + (sub_80025BF8() & 7)) << 12;
  }
  *(_DWORD *)(a1 + 116) = v5;
LABEL_8:
  if ( *(_BYTE *)(v2 + 11) == 0 )
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
  v6 = *(_DWORD *)(a1 + 116);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 80;
    else
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) - ((sub_80025BF8() & 0xF) - 80);
  }
  else
  {
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0xF | 0x50);
  }
  v7 = sub_80025BF8();
  v8 = *(unsigned __int8 *)(a1 + 11);
  v9 = (v7 & 0x3F) + *(_WORD *)(a1 + 240) - 32;
  *(_WORD *)(a1 + 240) = v9;
  *(_WORD *)(a1 + 238) = v9;
  if ( v8 != 0 )
    LOBYTE(v10) = *(_BYTE *)(a1 + 118);
  else
    v10 = -*(unsigned __int8 *)(a1 + 118);
  *(_BYTE *)(a1 + 248) = v10;
  result = -1;
  if ( *(char *)(a1 + 4) == -1 )
  {
    *(_BYTE *)(a1 + 313) = 0;
  }
  else
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 4));
    return sub_800258F0(a1, 2u);
  }
  return result;
}

