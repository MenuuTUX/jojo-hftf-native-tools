// sub_800E779C
int __fastcall sub_800E779C(int a1)
{
  int v2; // $a0
  int v3; // $v1
  int result; // $v0
  int v5; // $v1
  char v6; // $v0
  int v7; // $v0
  unsigned __int8 v8; // $v0
  int v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *((_BYTE *)&unk_800E7930 + 2 * *(char *)(v2 + 78)) != 16 || *(_BYTE *)(v2 + 517) != 0 )
  {
LABEL_11:
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  v3 = *(unsigned __int8 *)(a1 + 6);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
  if ( v3 != 0 )
  {
    v8 = *(_BYTE *)(a1 + 224) - 16;
    *(_BYTE *)(a1 + 224) = v8;
    *(_BYTE *)(a1 + 232) = v8;
    v9 = v8;
    *(_BYTE *)(a1 + 228) = v8;
    result = 32;
    if ( v9 != 32 )
      return result;
    goto LABEL_11;
  }
  result = 128;
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 224);
    v6 = v5 + 16;
    if ( v5 == 128 )
    {
      *(_BYTE *)(a1 + 176) = 0;
      *(_BYTE *)(a1 + 184) = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 224) = v6;
      *(_BYTE *)(a1 + 228) = v6;
      *(_BYTE *)(a1 + 232) = v6;
    }
    sub_80026A04(a1);
    result = 131;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 176) = -125;
      v7 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 184) = 0x80;
      result = v7 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

