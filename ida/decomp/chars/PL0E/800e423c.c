// sub_800E423C
int __fastcall sub_800E423C(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $s2
  unsigned __int8 v5; // $a0
  int v6; // $v0
  int v7; // $v1
  int v8; // $v0
  char v9; // $v0
  __int16 v10; // $v0
  bool v11; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(v2 + 304);
  if ( v3 == 1 )
  {
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    *(_BYTE *)(a1 + 7) = 2;
    goto LABEL_16;
  }
  if ( *(unsigned __int8 *)(a1 + 7) < 2u )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      v5 = *(_BYTE *)(a1 + 310) + 4;
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
      v6 = sub_80025548(v5, 0, 12);
      if ( v6 != 0 )
        *(_DWORD *)(v6 + 128) = a1;
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
      v7 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 72;
      *(_DWORD *)(a1 + 116) = dword_800E6958;
      *(_DWORD *)(a1 + 124) = dword_800E695C;
      if ( v7 != 0 )
      {
        *(_DWORD *)(a1 + 112) = dword_800E6950;
        v8 = dword_800E6954;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = -dword_800E6950;
        v8 = -dword_800E6954;
      }
      *(_DWORD *)(a1 + 120) = v8;
      sub_800BB2A4(a1, 44);
      sub_800BB30C(a1);
      sub_800268BC(a1, (int)off_800EC258);
    }
    return sub_80026A04(a1);
  }
  if ( v3 == 2 )
  {
LABEL_16:
    sub_800B428C((_DWORD *)a1);
    if ( *(_DWORD *)(a1 + 112) != 0 )
      return sub_80026A04(a1);
    *(_WORD *)(a1 + 12) = 20;
    v9 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 263) = 120;
    *(_BYTE *)(a1 + 7) = v9 + 1;
    goto LABEL_18;
  }
  if ( v3 != 3 )
    return sub_80026A04(a1);
LABEL_18:
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 1) = (byte_80066C60 & 1) == 0;
    v10 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v10;
    v11 = v10 != -1;
    result = 63;
    if ( !v11 )
    {
      *(_BYTE *)(v4 + 32) = 0;
      *(_BYTE *)(a1 + 263) = 0;
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      return result;
    }
  }
  return sub_80026A04(a1);
}

