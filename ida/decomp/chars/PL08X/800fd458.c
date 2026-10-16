// sub_800FD458
int __fastcall sub_800FD458(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int v3; // $v1
  int v4; // $v0
  int result; // $v0
  int v6; // $v0
  int v7; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v2 = *(_WORD *)(v1 + 110);
  v3 = *(unsigned __int8 *)(a1 + 6);
  *(_WORD *)(a1 + 110) = v2;
  if ( v3 != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 224) - 6;
    *(_BYTE *)(a1 + 224) = result;
    v7 = *(char *)(a1 + 224);
    *(_BYTE *)(a1 + 228) = result;
    *(_BYTE *)(a1 + 232) = result;
    if ( v7 < 48 )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  else
  {
    v4 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v4;
    result = v4 << 16;
    if ( result == 0 )
    {
      v6 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 184) = 0x80;
      result = v6 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

