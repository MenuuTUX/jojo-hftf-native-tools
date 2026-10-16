// sub_800E7DA8
int __fastcall sub_800E7DA8(int a1)
{
  int v1; // $v0
  int result; // $v0
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 224) - 14;
    *(_BYTE *)(a1 + 224) = result;
    *(_BYTE *)(a1 + 228) = result;
    *(_BYTE *)(a1 + 232) = result;
    if ( (unsigned __int8)result < 0x20u )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 1u);
    }
  }
  else
  {
    v1 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v1;
    result = v1 << 16;
    if ( result == 0 )
    {
      v3 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 184) = 0x80;
      result = v3 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

