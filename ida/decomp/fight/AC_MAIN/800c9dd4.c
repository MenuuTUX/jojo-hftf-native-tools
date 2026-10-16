// sub_800C9DD4
int __fastcall sub_800C9DD4(int a1)
{
  char v2; // $v0
  int v3; // $v0
  int v4; // $v1
  int result; // $v0

  if ( *(_WORD *)(a1 + 12) == 4 )
  {
    v2 = sub_80025BF8();
    sub_800CA608(a1, 12, v2 & 1);
  }
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 )
  {
    v4 = *(__int16 *)(a1 + 12);
    *(_WORD *)(a1 + 240) += 8;
    result = *(unsigned __int8 *)(a1 + 247) + 3;
    *(_BYTE *)(a1 + 247) = result;
    if ( v4 < 4 )
    {
      result = *(unsigned __int8 *)(a1 + 232) - 24;
      *(_BYTE *)(a1 + 232) = result;
      *(_BYTE *)(a1 + 228) = result;
      *(_BYTE *)(a1 + 224) = result;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

