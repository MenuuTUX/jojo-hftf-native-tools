// sub_800E73D0
int __fastcall sub_800E73D0(int a1)
{
  int v1; // $v0
  bool v2; // dc
  int result; // $v0
  char v4; // $v1
  char v5; // $v0
  char v6; // $v1
  int v7; // $v0

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v5 = *(_BYTE *)(a1 + 224) - 8;
    *(_BYTE *)(a1 + 224) = v5;
    *(_BYTE *)(a1 + 228) = v5;
    v6 = *(_BYTE *)(a1 + 224);
    v7 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v7;
    result = v7 << 16;
    *(_BYTE *)(a1 + 232) = v6;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  else
  {
    v1 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v1;
    v2 = v1 << 16 != 0;
    result = 128;
    if ( !v2 )
    {
      *(_BYTE *)(a1 + 184) = 0x80;
      *(_WORD *)(a1 + 12) = 9;
      *(_BYTE *)(a1 + 224) = 96;
      *(_BYTE *)(a1 + 228) = 96;
      v4 = *(_BYTE *)(a1 + 224);
      result = *(unsigned __int8 *)(a1 + 6) + 1;
      *(_BYTE *)(a1 + 6) = result;
      *(_BYTE *)(a1 + 232) = v4;
    }
  }
  return result;
}

