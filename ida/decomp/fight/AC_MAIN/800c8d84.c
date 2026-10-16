// sub_800C8D84
int __fastcall sub_800C8D84(int a1)
{
  int v1; // $v0
  char v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  int result; // $v0
  int v6; // $v0
  bool v7; // dc

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v1 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v1;
    if ( v1 << 16 != 0 )
    {
      v2 = *(_BYTE *)(a1 + 234) - 64;
      v3 = *(unsigned __int16 *)(a1 + 216) << 16;
      *(_BYTE *)(a1 + 234) = v2;
      *(_BYTE *)(a1 + 230) = v2;
      *(_BYTE *)(a1 + 226) = v2;
      v4 = *(_WORD *)(a1 + 218);
      *(_WORD *)(a1 + 216) = v3 >> 17;
      result = v4 >> 1;
      *(_WORD *)(a1 + 218) = result;
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  else
  {
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    v7 = v6 << 16 != 0;
    result = 1;
    if ( !v7 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_WORD *)(a1 + 12) = 4;
      return 4;
    }
  }
  return result;
}

