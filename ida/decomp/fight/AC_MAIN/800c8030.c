// sub_800C8030
int __fastcall sub_800C8030(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0
  int v3; // $v0
  int result; // $v0
  int v5; // $v0
  int v6; // $v1

  *(_BYTE *)(a1 + 248) += 22;
  v1 = *(unsigned __int8 *)(a1 + 6);
  v2 = *(_WORD *)(a1 + 240) + 8;
  *(_WORD *)(a1 + 240) = v2;
  *(_WORD *)(a1 + 238) = v2;
  if ( v1 != 0 )
  {
    v3 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v3;
    if ( v3 << 16 != 0 )
    {
      result = *(unsigned __int8 *)(a1 + 232) - 32;
      *(_BYTE *)(a1 + 232) = result;
      *(_BYTE *)(a1 + 228) = result;
      *(_BYTE *)(a1 + 224) = result;
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v5;
    result = v5 << 16;
    if ( result == 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      *(_BYTE *)(a1 + 1) = 1;
      v6 = *(unsigned __int8 *)(a1 + 3);
      *(_WORD *)(a1 + 12) = 4;
      if ( v6 == 1 )
        *(_BYTE *)(a1 + 184) = -96;
      result = *(unsigned __int16 *)(a1 + 114);
      *(_WORD *)(a1 + 30) = result;
    }
  }
  return result;
}

